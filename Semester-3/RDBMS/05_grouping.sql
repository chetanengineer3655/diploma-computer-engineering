-- Calculate totals and group students by department.
SELECT COUNT(*) AS total_students, AVG(marks) AS average_marks FROM s3_student;
SELECT MIN(marks) AS lowest, MAX(marks) AS highest, SUM(marks) AS total FROM s3_student;
SELECT dept_id, AVG(marks) AS average_marks
FROM s3_student
GROUP BY dept_id
HAVING AVG(marks) >= 70
ORDER BY average_marks DESC;
