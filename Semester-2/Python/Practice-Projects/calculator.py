# A menu calculator with four operations.
while True:
    print("1. Add")
    print("2. Subtract")
    print("3. Multiply")
    print("4. Divide")
    print("5. Exit")
    choice = input("Choose an option: ")
    if choice == "5":
        break
    if choice not in ["1", "2", "3", "4"]:
        print("Choose 1 to 5")
        continue
    a = float(input("Enter first number: "))
    b = float(input("Enter second number: "))
    if choice == "1":
        print("Answer =", a + b)
    elif choice == "2":
        print("Answer =", a - b)
    elif choice == "3":
        print("Answer =", a * b)
    elif b == 0:
        print("Cannot divide by zero")
    else:
        print("Answer =", a / b)
