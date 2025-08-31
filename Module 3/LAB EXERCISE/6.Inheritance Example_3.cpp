// 3. Inheritance Example 
//o Write a program that implements inheritance using a base class Person and derived 
//classes Student and Teacher. Demonstrate reusability through inheritance. 
//o Objective: Learn the concept of inheritance. 

#include <iostream>
using namespace std;

// Base class
class Person 
{
protected:
    string name;
    int age;

public:
    // Function to input person details
    void inputPersonDetails() 
	{
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    // Function to display person details
    void displayPersonDetails() 
	{
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class: Student
class Student : public Person 
{
private:
    int studentID;

public:
    void inputStudentDetails() 
	{
        inputPersonDetails();
        cout << "Enter student ID: ";
        cin >> studentID;
    }

    void displayStudentDetails() 
	{
        cout << "\n--- Student Details ---" << endl;
        displayPersonDetails();
        cout << "Student ID: " << studentID << endl;
    }
};

// Derived class: Teacher
class Teacher : public Person 
{
private:
    string subject;

public:
    void inputTeacherDetails() 
	{
        inputPersonDetails();
        cout << "Enter subject: ";
        cin >> subject;
    }

    void displayTeacherDetails() 
	{
        cout << "\n--- Teacher Details ---" << endl;
        displayPersonDetails();
        cout << "Subject: " << subject << endl;
    }
};

int main() 
{
    Student s;
    Teacher t;

    cout << "Enter details for student:\n";
    s.inputStudentDetails();

    cout << "\nEnter details for teacher:\n";
    t.inputTeacherDetails();

    // Display info
    s.displayStudentDetails();
    t.displayTeacherDetails();

    return 0;
}

