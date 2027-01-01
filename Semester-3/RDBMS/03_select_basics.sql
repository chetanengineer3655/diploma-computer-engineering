-- Filter and sort student records.
SELECT * FROM s3_student;
SELECT student_name, marks FROM s3_student WHERE marks >= 80;
SELECT DISTINCT dept_id FROM s3_student;
SELECT student_name, marks FROM s3_student ORDER BY marks DESC;
SELECT student_name FROM s3_student WHERE marks BETWEEN 60 AND 80;
SELECT student_name FROM s3_student WHERE student_name LIKE 'A%';
SELECT student_name FROM s3_student WHERE dept_id IN (1, 2);
