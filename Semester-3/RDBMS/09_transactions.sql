-- Try changes and undo them with a savepoint.
SAVEPOINT before_changes;
UPDATE s3_student SET marks = 82 WHERE student_id = 1;
SELECT student_name, marks FROM s3_student WHERE student_id = 1;
ROLLBACK TO before_changes;
SELECT student_name, marks FROM s3_student WHERE student_id = 1;
ROLLBACK;
