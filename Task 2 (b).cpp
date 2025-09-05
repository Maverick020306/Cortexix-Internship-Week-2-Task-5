#include <iostream>
using namespace std;
// A student record (Node in linked list)
struct Student 
{
    int roll;
    string name;
    float gpa;
    Student* next; // link to the next student
};
// Start of the list (empty initially)
Student* head = nullptr;
// Add student at the end of the list
void addStudent(int roll, string name, float gpa) 
{
    Student* newStudent = new Student{roll, name, gpa, nullptr};
    if (head == nullptr) 
	{ 
        head = newStudent; // first student
    } 
	else 
	{
        Student* temp = head;
        while (temp->next != nullptr) 
		{ // move to last node
            temp = temp->next;
        }
        temp->next = newStudent; // attach new student
    }
    cout << "Student added successfully.\n";
}
// Delete a student by roll number
void deleteStudent(int roll) 
{
    if (head == nullptr) 
	{
        cout << "No records found.\n";
        return;
    }
    if (head->roll == roll) 
	{ // deleting first student
        Student* toDelete = head;
        head = head->next;
        delete toDelete;
        cout << "Student deleted successfully.\n";
        return;
    }
    Student* temp = head;
    while (temp->next != nullptr && temp->next->roll != roll) 
	{
        temp = temp->next;
    }
    if (temp->next == nullptr) 
	{
        cout << "Student not found.\n";
    } 
	else 
	{
        Student* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
        cout << "Student deleted successfully.\n";
    }
}
// Search for a student
void searchStudent(int roll) 
{
    Student* temp = head;
    while (temp != nullptr) 
	{
        if (temp->roll == roll) 
		{
            cout << "Record Found:\n";
            cout << "Roll: " << temp->roll 
                 << "\nName: " << temp->name 
                 << "\nGPA: " << temp->gpa << "\n";
            return;
        }
        temp = temp->next;
    }
    cout << "Student not found.\n";
}
// Display all students
void displayAll() 
{
    if (head == nullptr) 
	{
        cout << "No student records available.\n";
        return;
    }
    Student* temp = head;
    cout << "\n--- Student Records ---\n";
    while (temp != nullptr) 
	{
        cout << "Roll: " << temp->roll 
             << " | Name: " << temp->name 
             << " | GPA: " << temp->gpa << "\n";
        temp = temp->next;
    }
}
int main() 
{
    int choice;
    do 
	{
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Search Student\n";
        cout << "4. Display All Students\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1) 
		{
            int roll; string name; float gpa;
            cout << "Enter Roll No: ";
            cin >> roll;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter GPA: ";
            cin >> gpa;
            addStudent(roll, name, gpa);
        }
        else if (choice == 2) 
		{
            int roll;
            cout << "Enter Roll No to delete: ";
            cin >> roll;
            deleteStudent(roll);
        }
        else if (choice == 3) 
		{
            int roll;
            cout << "Enter Roll No to search: ";
            cin >> roll;
            searchStudent(roll);
        }
        else if (choice == 4) 
		{
            displayAll();
        }
        else if (choice == 5) 
		{
            cout << "Exiting program.\n";
        }
        else 
		{
            cout << "Invalid choice. Try again.\n";
        }
    } 
	while (choice != 5);
    return 0;
}

