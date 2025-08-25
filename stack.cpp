#include <iostream>
#include <string>
using namespace std;


class Student {  // Class representing a Student
public:
    string matricNumber;
    string name;
    int age;
    double gpa;

    Student() { // default constructor
	age=0;
	gpa=0.0;
	}
};


class Stack {
private:
    struct Node {
        Student student;
        Node* next;
    };

    Node* top; // Pointer to the top of the stack

    
    bool isValidMatricNumber(const string& matricNumber) {      // validation for matric number format
        if (matricNumber.length() != 9 || matricNumber.substr(0, 5) != "A22MJ") {
            return false;
        }
        for (int i = 5; i < 9; i++) {
            if (!isdigit(matricNumber[i])) {
                return false;
            }
        }
        return true;
    }

    bool isValidAge(int age) { // validation for age range
        return (age >= 10 && age <= 100);
    }

    bool isValidGPA(double gpa) {   // validation for GPA range
        return (gpa >= 0.0 && gpa <= 4.0);
    }

    bool isDuplicateMatricNumber(const string& matricNumber) {
        Node* temp = top;
        while (temp) {
            if (temp->student.matricNumber == matricNumber) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

public:
  
    Stack()  {
	top=NULL;
	}

 
    ~Stack() {
        while (top) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    // Push operation with validation
    bool push(const Student& student) {
        if (isDuplicateMatricNumber(student.matricNumber)) {
            cout << "Error: Duplicate matric number. Student not added.\n";
            return false;
        }else{
        	   Node* newNode = new Node();
        newNode->student = student;
        newNode->next = top;
        top = newNode;
        cout << "Student pushed to stack.\n";
        return true;
    }
 }

   
    void pop() {     // Pop the topmost element at the stack
        if (isEmpty()) {
            cout << "Stack is empty. Nothing to pop.\n";
            return;
        } else{
        
		Node* temp = top;
        cout << "Popped Student: " << temp->student.matricNumber << "\n";
        top = top->next;
        delete temp;
		}

}

   
    void peek() const { // Peek operation to retrive the topmost element 
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }

        cout << "Top Student:\n";
        cout << "Matric Number: " << top->student.matricNumber << "\n";
        cout << "Name: " << top->student.name << "\n";
        cout << "Age: " << top->student.age << "\n";
        cout << "GPA: " << top->student.gpa << "\n";
    }

    // Check if stack is empty
    bool isEmpty() const {
        return top == NULL;
    }


    bool validateAndPush(Student& student) {       // Input validation for all fields
        if (!isValidMatricNumber(student.matricNumber)) {
            cout << "Invalid Matric Number format. It should start with 'A22MJ' followed by 4 digits.\n";
            return false;
        }
        if (!isValidAge(student.age)) {
            cout << "Invalid Age. Must be between 10 and 100.\n";
            return false;
        }
        if (!isValidGPA(student.gpa)) {
            cout << "Invalid GPA. Must be between 0.0 and 4.0.\n";
            return false;
        }
        return push(student);
    }
};

int main() {
    Stack stack;
    int choice;

    do {
        cout << "\nStudent Record Stack Operations\n";
        cout << "1. Push Student\n";
        cout << "2. Pop Student\n";
        cout << "3. Peek Top Student\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                Student student;
                cout << "Enter Matric Number (e.g., A22MJ4050): ";
                cin >> student.matricNumber;

                cout << "Enter Name: ";
                cin.ignore();
                getline(cin, student.name);

                cout << "Enter Age: ";
                cin >> student.age;

                cout << "Enter GPA: ";
                cin >> student.gpa;

                stack.validateAndPush(student);
                break;
            }
            case 2:
                stack.pop();
                break;
            case 3:
                stack.peek();
                break;
            case 4:
                cout << "Exiting. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}
