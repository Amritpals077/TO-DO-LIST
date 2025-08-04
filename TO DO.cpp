#include <iostream>
#include <string>
using namespace std;

const int MAX_TASKS = 100;
string tasks[MAX_TASKS];
int taskCount = 0;

// Function to add a task
void addTask() {
    if (taskCount >= MAX_TASKS) {
        cout << "Task list is full!" << endl;
        return;
    }

    cout << "Enter your task: ";
    cin.ignore();  // To clear input buffer
    getline(cin, tasks[taskCount]);
    taskCount++;
    cout << "? Task added successfully.\n";
}

// Function to view tasks
void viewTasks() {
    if (taskCount == 0) {
        cout << "No tasks added yet.\n";
        return;
    }

    cout << "\n?? To-Do List:\n";
    for (int i = 0; i < taskCount; i++) {
        cout << i + 1 << ". " << tasks[i] << endl;
    }
}

// Function to delete a task
void deleteTask() {
    if (taskCount == 0) {
        cout << "No tasks to delete.\n";
        return;
    }

    int taskNum;
    cout << "Enter task number to delete: ";
    cin >> taskNum;

    if (taskNum < 1 || taskNum > taskCount) {
        cout << "Invalid task number.\n";
        return;
    }

    // Shift tasks to fill the deleted spot
    for (int i = taskNum - 1; i < taskCount - 1; i++) {
        tasks[i] = tasks[i + 1];
    }

    taskCount--;
    cout << "??? Task deleted successfully.\n";
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n=== TO-DO LIST MENU ===\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: deleteTask(); break;
            case 4: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 4);

    return 0;
}

