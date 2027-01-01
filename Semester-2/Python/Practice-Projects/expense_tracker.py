# Save expenses in a local text file and view them.
while True:
    print("1. Add expense")
    print("2. Show expenses")
    print("3. Exit")
    choice = input("Choose an option: ")
    if choice == "1":
        item = input("Enter item: ")
        amount = float(input("Enter amount: "))
        with open("expenses.txt", "a", encoding="utf-8") as file:
            file.write(item + ": " + str(amount) + "\n")
        print("Expense saved")
    elif choice == "2":
        try:
            with open("expenses.txt", "r", encoding="utf-8") as file:
                print(file.read())
        except FileNotFoundError:
            print("No expenses saved yet")
    elif choice == "3":
        break
    else:
        print("Choose 1 to 3")
