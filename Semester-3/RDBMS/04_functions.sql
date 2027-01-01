-- Try number, text, date and conversion functions with DUAL.
SELECT ABS(-12), POWER(2, 3), MOD(10, 3), ROUND(12.456, 2), SQRT(25) FROM dual;
SELECT UPPER('asha'), LOWER('RAVI'), INITCAP('hello world') FROM dual;
SELECT SUBSTR('Database', 1, 4), INSTR('Database', 'base') FROM dual;
SELECT REPLACE('SQL is easy', 'easy', 'useful') FROM dual;
SELECT ADD_MONTHS(DATE '2025-01-10', 2) FROM dual;
SELECT TO_CHAR(DATE '2025-01-10', 'DD-MM-YYYY'), TO_NUMBER('42') FROM dual;
SELECT TO_DATE('10-01-2025', 'DD-MM-YYYY') FROM dual;
