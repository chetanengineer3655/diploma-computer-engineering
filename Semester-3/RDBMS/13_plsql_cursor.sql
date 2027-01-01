-- Read student names using an explicit cursor.
SET SERVEROUTPUT ON
DECLARE
    CURSOR students IS SELECT student_name FROM s3_student ORDER BY student_id;
    student_name_value s3_student.student_name%TYPE;
BEGIN
    OPEN students;
    LOOP
        FETCH students INTO student_name_value;
        EXIT WHEN students%NOTFOUND;
        DBMS_OUTPUT.PUT_LINE(student_name_value);
    END LOOP;
    CLOSE students;
END;
/
