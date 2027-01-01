# Add, view and remove tasks during a run.
tasks = []
while True:
    print("1. Add task")
    print("2. Show tasks")
    print("3. Remove task")
    print("4. Exit")
    choice = input("Choose an option: ")
    if choice == "1":
        task = input("Enter task: ")
        tasks.append(task)
    elif choice == "2":
        if len(tasks) == 0:
            print("No tasks yet")
        for i in range(len(tasks)):
            print(i + 1, tasks[i])
    elif choice == "3":
        if len(tasks) == 0:
            print("No tasks yet")
        else:
            number = int(input("Enter task number: "))
            if number >= 1 and number <= len(tasks):
                tasks.pop(number - 1)
                print("Task removed")
            else:
                print("Invalid task number")
    elif choice == "4":
        break
    else:
        print("Choose 1 to 4")
