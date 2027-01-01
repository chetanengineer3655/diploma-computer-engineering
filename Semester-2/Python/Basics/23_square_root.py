# Use the math module to find a square root.
import math

number = float(input("Enter a non-negative number: "))
if number >= 0:
    answer = math.sqrt(number)
    print("Square root =", answer)
else:
    print("Enter a non-negative number")
