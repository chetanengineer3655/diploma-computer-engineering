# RDBMS

Oracle SQL and PL/SQL practice for GTU Diploma Semester 3, subject DI03000031. Based on the 2024–25 syllabus.

## How to run

Use an Oracle database and SQL Developer or SQL*Plus. Use a separate practice schema with permission to create these objects. Run `01_create_tables.sql` and then `02_insert_data.sql` once. In SQL Developer, use Run Script (F5) for the PL/SQL files. Run the remaining files individually in number order.

The scripts create objects named `s3_...` in the current schema. Check for existing objects with those names before running them. Oracle DDL can commit pending changes. The transaction example rolls back its sample update. The scripts have not been run against an Oracle server.

## Files

| File | What it shows |
| --- | --- |
| [01_create_tables.sql](01_create_tables.sql) | Create four related practice tables. |
| [02_insert_data.sql](02_insert_data.sql) | Add sample departments, students and courses. |
| [03_select_basics.sql](03_select_basics.sql) | Filter and sort student records. |
| [04_functions.sql](04_functions.sql) | Try number, text, date and conversion functions with DUAL. |
| [05_grouping.sql](05_grouping.sql) | Calculate totals and group students by department. |
| [06_joins.sql](06_joins.sql) | Combine related tables with joins. |
| [07_subqueries.sql](07_subqueries.sql) | Use a query inside another query. |
| [08_set_operators.sql](08_set_operators.sql) | Combine or compare two query results. |
| [09_transactions.sql](09_transactions.sql) | Try changes and undo them with a savepoint. |
| [10_view.sql](10_view.sql) | Create a view of student names and marks. |
| [11_sequence_index.sql](11_sequence_index.sql) | Create a sequence and an index for practice. |
| [12_plsql_conditions_loops.sql](12_plsql_conditions_loops.sql) | Use a condition and a loop in PL/SQL. |
| [13_plsql_cursor.sql](13_plsql_cursor.sql) | Read student names using an explicit cursor. |
| [14_plsql_procedure_function.sql](14_plsql_procedure_function.sql) | Create and call a simple procedure and function. |
| [15_plsql_trigger.sql](15_plsql_trigger.sql) | Record a marks change in a practice log table. |
| [16_update_delete.sql](16_update_delete.sql) | Update and delete sample rows, then roll back. |
| [17_ddl_practice.sql](17_ddl_practice.sql) | Alter, truncate and drop a disposable practice table. |
| [18_full_join.sql](18_full_join.sql) | Show all students and enrollments with a full join. |

## Syllabus notes

Normalization reduces repeated data. In 1NF, each field holds one value. In 2NF, non-key fields depend on the whole key. In 3NF, non-key fields do not depend on other non-key fields. Here department names are stored in a separate table.

The examples cover table keys and checks, selection, functions, joins, subqueries, set operators, transactions, a view, a sequence, an index and introductory PL/SQL. Database administration and permission management are outside these practice scripts.

[GTU syllabus PDF](https://s3-ap-southeast-1.amazonaws.com/gtusitecirculars/Syallbus/DI03000031.pdf)
