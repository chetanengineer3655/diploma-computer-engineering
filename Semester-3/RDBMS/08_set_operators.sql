-- Combine or compare two query results.
SELECT student_id FROM s3_enrollment WHERE course_id = 1
UNION
SELECT student_id FROM s3_enrollment WHERE course_id = 2;

SELECT student_id FROM s3_enrollment WHERE course_id = 1
UNION ALL
SELECT student_id FROM s3_enrollment WHERE course_id = 2;

SELECT student_id FROM s3_enrollment WHERE course_id = 1
INTERSECT
SELECT student_id FROM s3_enrollment WHERE course_id = 2;

SELECT student_id FROM s3_student
MINUS
SELECT student_id FROM s3_enrollment;
