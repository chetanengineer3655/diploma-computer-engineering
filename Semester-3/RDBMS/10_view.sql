-- Create a view of student names and marks.
CREATE VIEW s3_marks_view AS
SELECT student_id, student_name, marks FROM s3_student;

SELECT * FROM s3_marks_view ORDER BY marks DESC;
