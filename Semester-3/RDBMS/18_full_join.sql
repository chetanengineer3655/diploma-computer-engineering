-- Show all students and enrollments with a full join.
SELECT s.student_name, e.course_id
FROM s3_student s
FULL OUTER JOIN s3_enrollment e ON s.student_id = e.student_id;
