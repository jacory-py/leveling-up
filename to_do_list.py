def to_do_list():
    tasks=[]
    return tasks

while True:
    print("To-Do List Application")
    print("1. Add Task")
    print("2. View Tasks")
    print("3. Exit")
    choice = input("Enter your choice (1-3): ")
    if choice == '1':
        task = input("Enter the task: ")
        task.append(task)
        print("Task added successfully!")
    elif choice == '2':
        if not task:
            print("No tasks in the list.")
        else:
            print("Tasks:")
            for index, task in enumerate(task, start=1):
                print(f"{index}. {task}")
    elif choice == '3':
        print("Exiting the application.")
        break
    else:
        print("Invalid choice. Please try again.")
