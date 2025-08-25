#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Student {     // represent student with following attributes
    string matricNumber;
    string name;
    int age;
    double gpa;
    Student* next; // pointer of type student , next is a pointer that points  the next node of student record in the linked list.
};

class LinkedList {
private:
    Student* head; // points to the first node in the linked list

    
    bool isValidMatricNumber(const string& matricNumber) {   // boolean function to check the matric number format
        return matricNumber.length() == 9 && matricNumber.substr(0, 5) == "A22MJ";
    }

    bool isValidAge(int age) {   // boolean function to check if age is in a valid range:10-100
        return (age >= 10 && age <= 100);
    }

    bool isValidGPA(double gpa) {  // / boolean function to check if GPA is in a valid range:0.0-4.0
        return (gpa >= 0.0 && gpa <= 4.0);
    }

    bool isDuplicateMatric(const string& matricNumber) { // boolean function to check whether a given matric number exists or not
        Student* temp = head;
        while (temp) {
            if (temp->matricNumber == matricNumber)
                return true;
            temp = temp->next;
        }
        return false;
    }

public:
    LinkedList()  {
    	head=NULL;
	
	}

    
    void addStudent() {
    Student* newStudent = new Student();
    cout << "Enter Matric Number (e.g., A22MJ4050): ";
    cin >> newStudent->matricNumber;

    if (!isValidMatricNumber(newStudent->matricNumber)) {
        cout << "Invalid Matric Number format.\n";
        delete newStudent;
        return;
    }

    if (isDuplicateMatric(newStudent->matricNumber)) {
        cout << "Matric Number already exists.\n";
        delete newStudent;
        return;
    }

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, newStudent->name);

    cout << "Enter Age: ";
    cin >> newStudent->age;
    if (!isValidAge(newStudent->age)) {
        cout << "Invalid Age. Must be between 10 and 100.\n";
        delete newStudent;
        return;
    }

    cout << "Enter GPA: ";
    cin >> newStudent->gpa;
    if (!isValidGPA(newStudent->gpa)) {
        cout << "Invalid GPA. Must be between 0.0 and 4.0.\n";
        delete newStudent;
        return;
    }

    newStudent->next = NULL;

    
    if (!head) {  // Append to the end of the list
        head = newStudent;
    } else {
        Student* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = newStudent;
    }

    cout << "Student added successfully.\n";
}

    
    void editStudent() {
        string matricNumber;
        cout << "Enter Matric Number to Edit: ";
        cin >> matricNumber;

        Student* temp = head;
        while (temp) {
            if (temp->matricNumber == matricNumber) {
                cout << "Enter New Name: ";
                cin.ignore();
                getline(cin, temp->name);
                cout << "Enter New Age: ";
                cin >> temp->age;
                if (!isValidAge(temp->age)) {
                    cout << "Invalid Age. Must be between 10 and 100.\n";
                    return;
                }
                cout << "Enter New GPA: ";
                cin >> temp->gpa;
                if (!isValidGPA(temp->gpa)) {
                    cout << "Invalid GPA. Must be between 0.0 and 4.0.\n";
                    return;
                }
                cout << "Student record updated successfully.\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Student not found.\n";
    }

    
    void deleteStudent() {
        if (!head) {
            cout << "The list is empty. No records to delete.\n";
            return;
        }

        string matricNumber;
        cout << "Enter Matric Number to Delete: ";
        cin >> matricNumber;

        Student* temp = head;
        Student* prev = NULL;

        while (temp) {
            if (temp->matricNumber == matricNumber) {
                if (prev)
                    prev->next = temp->next;
                else
                    head = temp->next;

                delete temp;
                cout << "Student deleted successfully.\n";
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout << "Student not found.\n";
    }

   
    void searchStudent() {
        if (!head) {
            cout << "The list is empty. No records to search.\n";
            return;
        }

        string query;
        cout << "Enter Matric Number to Search: ";
        cin.ignore();
        getline(cin, query);

        Student* temp = head;
        while (temp) {
            if (temp->matricNumber == query) {
                cout << "Matric Number: " << temp->matricNumber << "\n";
                cout << "Name: " << temp->name << "\n";
                cout << "Age: " << temp->age << "\n";
                cout << "GPA: " << fixed << setprecision(2) << temp->gpa << "\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Student not found.\n";
    }

    // Display all student records
    void displayAll() {
        if (!head) {
            cout << "The list is empty. No student records to display.\n";
            return;
        }

        cout << left << setw(15) << "Matric Number"
             << setw(20) << "Name"
             << setw(10) << "Age"
             << setw(10) << "GPA\n";
        cout << string(55, '-') << "\n";

        Student* temp = head;
        while (temp) {
            cout << left << setw(15) << temp->matricNumber
                 << setw(20) << temp->name
                 << setw(10) << temp->age
                 << setw(10) << fixed << setprecision(2) << temp->gpa << "\n";
            temp = temp->next;
        }
    }
};

int main() {
    LinkedList system;
    int choice;

    do {
        cout << "\nStudent Record Management\n";
        cout << "1. Add Student\n";
        cout << "2. Edit Student\n";
        cout << "3. Delete Student\n";
        cout << "4. Search Student\n";
        cout << "5. Display All Records\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                system.addStudent();
                break;
            case 2:
                system.editStudent();
                break;
            case 3:
                system.deleteStudent();
                break;
            case 4:
                system.searchStudent();
                break;
            case 5:
                system.displayAll();
                break;
            case 6:
                cout << "Exiting. Thank you and Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}
