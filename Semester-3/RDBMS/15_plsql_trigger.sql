-- Record a marks change in a practice log table.
CREATE TABLE s3_marks_log (
    student_id NUMBER,
    old_marks NUMBER(5,2),
    new_marks NUMBER(5,2)
);

CREATE OR REPLACE TRIGGER s3_marks_change
AFTER UPDATE OF marks ON s3_student
FOR EACH ROW
BEGIN
    INSERT INTO s3_marks_log VALUES (:OLD.student_id, :OLD.marks, :NEW.marks);
END;
/

SAVEPOINT before_test;
UPDATE s3_student SET marks = 80 WHERE student_id = 1;
SELECT * FROM s3_marks_log;
ROLLBACK TO before_test;
ROLLBACK;
