# C Programming

These are short practice examples, followed by a few larger console programs.
Start with Basics and work through the files in number order.

## Run an example

With GCC installed, open a terminal in this folder and run

~~~sh
gcc -std=c11 -Wall -Wextra Basics/01_hello_world.c -o hello
~~~

On Windows, run hello.exe from the current folder. On Linux or macOS, run ./hello.
Replace the file path and output name to try another example.

## Practice index

| Program | What it shows |
| --- | --- |
| [01_hello_world.c](Basics/01_hello_world.c) | printf prints a line of text on the screen. |
| [02_add_two_numbers.c](Basics/02_add_two_numbers.c) | scanf reads two integers and printf shows their sum. |
| [03_arithmetic.c](Basics/03_arithmetic.c) | This example uses the four basic arithmetic operations. |
| [04_circle_area.c](Basics/04_circle_area.c) | The radius is multiplied by itself and pi to find the area. |
| [05_temperature.c](Basics/05_temperature.c) | The formula converts a Celsius value to Fahrenheit. |
| [06_swap_numbers.c](Basics/06_swap_numbers.c) | A temporary variable holds one value while the two values are swapped. |
| [07_even_or_odd.c](Basics/07_even_or_odd.c) | The remainder operator checks whether an integer is even or odd. |
| [08_largest_of_three.c](Basics/08_largest_of_three.c) | If statements compare three integers and keep the largest. |
| [09_grade_calculator.c](Basics/09_grade_calculator.c) | An if-else ladder assigns a sample grade from a mark out of 100. |
| [10_switch_calculator.c](Basics/10_switch_calculator.c) | A switch chooses the operation entered by the user. |
| [11_factorial.c](Basics/11_factorial.c) | A for loop multiplies the integers from 1 to the given number. |
| [12_multiplication_table.c](Basics/12_multiplication_table.c) | A for loop prints the first ten multiples of a number. |
| [13_sum_n_numbers.c](Basics/13_sum_n_numbers.c) | A loop adds the numbers from 1 through n. |
| [14_reverse_number.c](Basics/14_reverse_number.c) | A while loop takes digits from the end to build the reversed number. |
| [15_palindrome.c](Basics/15_palindrome.c) | The reversed number is compared with the original number. |
| [16_prime_number.c](Basics/16_prime_number.c) | The loop checks for a divisor up to the square root of n. |
| [17_fibonacci.c](Basics/17_fibonacci.c) | Each new Fibonacci number is the sum of the previous two. |
| [18_number_pattern.c](Basics/18_number_pattern.c) | Nested loops print a triangle of numbers. |
| [19_array_summary.c](Basics/19_array_summary.c) | An array stores numbers and a loop finds their sum and average. |
| [20_bubble_sort.c](Basics/20_bubble_sort.c) | Neighboring array values are swapped until the numbers are in order. |
| [menu_calculator.c](Practice-Projects/menu_calculator.c) | A menu repeats calculations until the user chooses to exit. |
| [marks_report.c](Practice-Projects/marks_report.c) | Arrays hold marks for students and a function calculates each average. |
| [number_toolkit.c](Practice-Projects/number_toolkit.c) | A menu runs separate functions for prime and factorial checks. |
| [quick_quiz.c](Practice-Projects/quick_quiz.c) | The program asks three questions and counts the correct answers. |
| [inventory_tracker.c](Practice-Projects/inventory_tracker.c) | A small menu stores item names and quantities while the program is running. |
