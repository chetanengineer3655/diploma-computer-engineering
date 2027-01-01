-- Combine related tables with joins.
SELECT s.student_name, d.dept_name
FROM s3_student s
INNER JOIN s3_department d ON s.dept_id = d.dept_id;

SELECT s.student_name, e.course_id
FROM s3_student s
LEFT JOIN s3_enrollment e ON s.student_id = e.student_id;

SELECT c.course_name, e.student_id
FROM s3_enrollment e
RIGHT JOIN s3_course c ON e.course_id = c.course_id;

SELECT s.student_name, c.course_name
FROM s3_student s
JOIN s3_enrollment e ON s.student_id = e.student_id
JOIN s3_course c ON e.course_id = c.course_id;

SELECT a.student_name, b.student_name
FROM s3_student a
JOIN s3_student b ON a.dept_id = b.dept_id AND a.student_id < b.student_id;

SELECT d.dept_name, c.course_name FROM s3_department d CROSS JOIN s3_course c;
