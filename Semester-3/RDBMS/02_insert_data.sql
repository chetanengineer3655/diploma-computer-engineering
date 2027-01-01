-- Add sample departments, students and courses.
INSERT INTO s3_department VALUES (1, 'Computer');
INSERT INTO s3_department VALUES (2, 'IT');

INSERT INTO s3_student VALUES (1, 'Asha', 1, 78);
INSERT INTO s3_student VALUES (2, 'Ravi', 1, 85);
INSERT INTO s3_student VALUES (3, 'Neha', 2, 62);
INSERT INTO s3_student VALUES (4, 'Amit', 2, 91);
INSERT INTO s3_student VALUES (5, 'Meera', 1, 70);
INSERT INTO s3_student VALUES (6, 'Jay', 2, 55);
INSERT INTO s3_student VALUES (7, 'Priya', 1, 88);
INSERT INTO s3_student VALUES (8, 'Dev', 2, 66);
INSERT INTO s3_student VALUES (9, 'Nina', 1, 80);
INSERT INTO s3_student VALUES (10, 'Kiran', 2, 74);

INSERT INTO s3_course VALUES (1, 'C Programming');
INSERT INTO s3_course VALUES (2, 'RDBMS');
INSERT INTO s3_course VALUES (3, 'Data Structures');
INSERT INTO s3_enrollment VALUES (1, 1);
INSERT INTO s3_enrollment VALUES (1, 2);
INSERT INTO s3_enrollment VALUES (2, 2);
INSERT INTO s3_enrollment VALUES (3, 3);
INSERT INTO s3_enrollment VALUES (4, 3);
COMMIT;
