// 1. Grade Calculator 
// Write a C++ program that takes a student’s marks as input and calculates the grade 
//based on if-else conditions. 
// Objective: Practice conditional statements (if-else).

#include<iostream>
using namespace std;

int main()
{
    int marks;

    cout << "Enter the Marks (0-100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) 
	{
        cout << " Invalid Input! Please enter marks between 0 and 100." << endl;
    }
    
    else if (marks >= 90) 
	{
        cout << "Grade: A+" << endl;
    }
    
    
    else if (marks >= 80) 
	{
        cout << "Grade: A" << endl;
    }
    
    else if (marks >= 70) 
	{
        cout << "Grade: B" << endl;
    }
    else if (marks >= 60) 
	{
        cout << "Grade: B+" << endl;
    }
    else if (marks >= 50) 
	{
        cout << "Grade: C" << endl;
    }
    else if (marks >= 40) 
	{
        cout << "Grade: C+" << endl;
    }
    else 
	{
        cout << "You Are Fail !!" << endl;
    }

    return 0;
}

