Student Record Management System

-Project Overview
The Student Record Management System is a robust and scalable solution for efficiently managing student data in academic institutions. Developed as a mini-project for the Data Structures and Algorithms (SECJ2013) course at Universiti Teknologi Malaysia (UTM), this system addresses the inefficiencies of traditional manual or spreadsheet-based record-keeping methods. It provides a reliable and user-friendly platform for administrators to store, manage, and retrieve student information.

-Key Features:

This system provides a complete suite of functionalities through a menu-driven command-line interface:

1. Add Student: Dynamically adds new student records to the system.
2. Edit Student: Allows users to modify details of an existing student's record.
3. Delete Student: Removes a student's record from the system.
4. Search Student: Finds a student's record by their matric number or name.
5. Display Records: Shows a formatted list of all student records for easy viewing

-Technical Highlights:

Data Structures & Algorithms

The system is built on fundamental data structures to ensure efficiency and scalability:


Linked Lists: A singly linked list serves as the core data structure, allowing for the dynamic growth of records without the need for pre-allocated memory. This makes the system highly adaptable to a variable number of student records over time. Operations on the linked list—such as adding, editing, and searching—have a time complexity of O(n).
Stacks: A stack data structure is also implemented for specific operations, following the LIFO (Last In, First Out) principle. 
Push, Pop, and Peek operations on the stack are highly efficient, with a time complexity of O(1).
Linear Search: A linear search algorithm is used to find records in the linked list by examining each node sequentially. While simple, it is versatile and effective for moderately sized datasets.



-Robustness & Error Handling:

To ensure data integrity and a smooth user experience, the system incorporates robust error handling and input validation:

1. Input Validation: Ensures that student data such as Matric Number, Age, and GPA are in the correct format and within valid ranges.
2. Edge Case Handling: The system gracefully handles potential issues like attempting to search, delete, or edit a record on an empty list, or trying to add a student with a duplicate matric number.
