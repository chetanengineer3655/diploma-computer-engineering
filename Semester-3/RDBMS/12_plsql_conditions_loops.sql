-- Use a condition and a loop in PL/SQL.
SET SERVEROUTPUT ON
DECLARE
    score NUMBER := 75;
BEGIN
    IF score >= 60 THEN
        DBMS_OUTPUT.PUT_LINE('Passed');
    ELSE
        DBMS_OUTPUT.PUT_LINE('Try again');
    END IF;
    FOR i IN 1..3 LOOP
        DBMS_OUTPUT.PUT_LINE(i);
    END LOOP;
END;
/
