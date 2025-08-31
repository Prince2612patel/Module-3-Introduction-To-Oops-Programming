// 1. Variables and Constants  
//Write a C++ program that demonstrates the use of variables and constants. 
//Create variables of different data types and perform operations on them.  
//Objective: Understand the difference between variables and constants.

#include<iostream>
using namespace std;
int main()
{	const float pi = 2.14;
	int age = 332;
	double salary = 33.44;
	char grade = 'A';
	string name = "Prince";
	bool isstudent = true;
	
	
	cout<<"Name = "<<name  << endl;
	cout<<"Age = "<<age<<endl;
	cout<<"Salary = "<<salary<<endl;
	cout<<"Grade = "<<grade<<endl;
	cout<<"Is Student? "<<isstudent<<endl;
	age = age + 5;
	salary = salary * 1.40;
	cout<<"Age = "<<age<<endl;
	cout<<"Updated Salary = "<<salary<<endl;     

}

