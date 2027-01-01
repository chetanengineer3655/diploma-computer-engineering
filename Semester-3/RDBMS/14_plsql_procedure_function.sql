-- Create and call a simple procedure and function.
SET SERVEROUTPUT ON
CREATE OR REPLACE PROCEDURE s3_show_name(p_id IN NUMBER) AS
    v_name s3_student.student_name%TYPE;
BEGIN
    SELECT student_name INTO v_name FROM s3_student WHERE student_id = p_id;
    DBMS_OUTPUT.PUT_LINE(v_name);
EXCEPTION
    WHEN NO_DATA_FOUND THEN
        DBMS_OUTPUT.PUT_LINE('Student not found');
END;
/

CREATE OR REPLACE FUNCTION s3_double_marks(p_marks IN NUMBER) RETURN NUMBER AS
BEGIN
    RETURN p_marks * 2;
END;
/

BEGIN
    s3_show_name(1);
    DBMS_OUTPUT.PUT_LINE(s3_double_marks(40));
END;
/
