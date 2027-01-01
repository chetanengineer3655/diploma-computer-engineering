-- Create four related practice tables.
CREATE TABLE s3_department (
    dept_id NUMBER PRIMARY KEY,
    dept_name VARCHAR2(50) NOT NULL
);

CREATE TABLE s3_student (
    student_id NUMBER PRIMARY KEY,
    student_name VARCHAR2(50) NOT NULL,
    dept_id NUMBER REFERENCES s3_department(dept_id),
    marks NUMBER(5,2) CHECK (marks BETWEEN 0 AND 100)
);

CREATE TABLE s3_course (
    course_id NUMBER PRIMARY KEY,
    course_name VARCHAR2(50) NOT NULL
);

CREATE TABLE s3_enrollment (
    student_id NUMBER REFERENCES s3_student(student_id),
    course_id NUMBER REFERENCES s3_course(course_id),
    PRIMARY KEY (student_id, course_id)
);
