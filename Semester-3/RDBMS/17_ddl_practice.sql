-- Alter, truncate and drop a disposable practice table.
CREATE TABLE s3_scratch (id NUMBER, name VARCHAR2(30));
ALTER TABLE s3_scratch ADD (marks NUMBER);
INSERT INTO s3_scratch VALUES (1, 'Sample', 75);
SELECT * FROM s3_scratch;
TRUNCATE TABLE s3_scratch;
DROP TABLE s3_scratch;
