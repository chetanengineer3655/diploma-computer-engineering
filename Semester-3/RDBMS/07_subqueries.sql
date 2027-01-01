-- Use a query inside another query.
SELECT student_name, marks FROM s3_student
WHERE marks > (SELECT AVG(marks) FROM s3_student);

SELECT student_name FROM s3_student s
WHERE EXISTS (
    SELECT 1 FROM s3_enrollment e WHERE e.student_id = s.student_id
);

SELECT s.student_name, s.marks FROM s3_student s
WHERE s.marks > (
    SELECT AVG(t.marks) FROM s3_student t WHERE t.dept_id = s.dept_id
);
