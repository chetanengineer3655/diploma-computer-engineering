# Multiply the numbers from 1 to n.
n = int(input("Enter a non-negative number: "))
factorial = 1
i = 1
while i <= n:
    factorial = factorial * i
    i = i + 1
if n >= 0:
    print("Factorial =", factorial)
else:
    print("Enter a non-negative number")
