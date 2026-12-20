import json

FILE = "todo_list.json"

def load_tasks():
    try:
        with open(FILE, "r") as file:
            content = file.read().strip()

            if not content:
                return []

            return json.loads(content)
        
    except FileNotFoundError:
        with open(FILE, "w") as file:
            json.dump([], file, indent=4)

        return []


def save_tasks(tasks):
    with open(FILE, "w") as file:
        json.dump(tasks, file)


def add_task(tasks):

    title = input("Enter task title: ")
    description = input("Enter description: ")

    print('''
    Select priority:
        1. Low
        2. Medium
        3. High
    ''')

    choice = input("Enter choice: ")


    priorities = {
        "1": "Low",
        "2": "Medium",
        "3": "High"
    }

    if choice not in priorities:
        print("Invalid choice!")
        return

    priority = priorities.get(choice, "Medium")

    task_id = max((task["id"] for task in tasks), default=0) + 1
    
    task = {
        "id": task_id,
        "title": title,
        "description": description,
        "priority": priority,
        "completed": False
    }

    tasks.append(task)
    save_tasks(tasks)

    print("Task added successfully!")


def view_tasks(tasks):

    if not tasks:
        print("\nNo tasks found")
        return

    print("\nYOUR TASKS: ")
    for task in tasks:

        status = "Completed" if task["completed"] else "Pending"

        print(f"\nID: {task['id']}")
        print(f"Title: {task['title']}")
        print(f"Description: {task['description']}")
        print(f"Priority: {task['priority']}")
        print(f"Status: {status}")

def complete_task(tasks):

    task_id = int(input("Enter task ID: "))

    for task in tasks:

        if task["id"] == task_id:

            task["completed"] = True
            save_tasks(tasks)

            print("Task marked as completed!")

            print(task)
            return

    print("Task not found!")

def delete_task(tasks):

    task_id = int(input("Enter task ID: "))

    for task in tasks:

        if task["id"] == task_id:

            tasks.remove(task)
            save_tasks(tasks)

            print("Task deleted successfully!")
            return

    print("Task not found!")



def edit_task(tasks):

    try:
        task_id = int(input("Enter task ID: "))
    except ValueError:
        print("Invalid ID!")
        return

    task = None

    for t in tasks:
        if t["id"] == task_id:
            task = t
            break

    if task is None:
        print("Task not found!")
        return

    print("\nSelect property to modify:")
    print("1. Title")
    print("2. Description")
    print("3. Priority")

    choice = input("Enter choice: ").strip()

    keys = {
        "1": "title",
        "2": "description",
        "3": "priority"
    }

    if choice not in keys:
        print("Invalid choice!")
        return

    key = keys[choice]

    if key == "priority":

        print("\n1. Low")
        print("2. Medium")
        print("3. High")

        priorities = {
            "1": "Low",
            "2": "Medium",
            "3": "High"
        }

        value = input("Select priority: ").strip()
        if value not in priorities:
            print("Invalid priority!")
            return

        new_value = priorities[value]

    else:
        new_value = input(f"Enter new {key}: ").strip()

        if not new_value:
            print("Value cannot be empty!")
            return

    task[key] = new_value
    if save_tasks(tasks):
        print(f"{key.capitalize()} updated successfully!")
    else:
        print("Could not save changes!")


def main():

    tasks = load_tasks()

    while True:

        print("\nTodo List:")
        print("1. Add Task")
        print("2. View Tasks")
        print("3. Complete Task")
        print("4. Delete Task")
        print("5. Edit Task")
        print("6. Exit")

        choice = input("\nEnter your choice: ")

        if choice == "1":
            add_task(tasks)

        elif choice == "2":
            view_tasks(tasks)

        elif choice == "3":
            complete_task(tasks)

        elif choice == "4":
            delete_task(tasks)

        elif choice == "5":
            edit_task(tasks)
        elif choice == "6":
            print("bye")
            break

        else:
            print("Invalid choice!")


if __name__ == "__main__":
    main()