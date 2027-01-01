-- Update and delete sample rows, then roll back.
SAVEPOINT before_changes;
UPDATE s3_student SET marks = 82 WHERE student_id = 1;
DELETE FROM s3_enrollment WHERE student_id = 1 AND course_id = 1;
SELECT * FROM s3_student WHERE student_id = 1;
ROLLBACK TO before_changes;
ROLLBACK;
