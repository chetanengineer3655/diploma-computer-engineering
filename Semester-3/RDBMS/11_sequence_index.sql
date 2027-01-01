-- Create a sequence and an index for practice.
CREATE SEQUENCE s3_student_seq START WITH 100 INCREMENT BY 1;
SELECT s3_student_seq.NEXTVAL FROM dual;
CREATE INDEX s3_student_dept_idx ON s3_student(dept_id);
