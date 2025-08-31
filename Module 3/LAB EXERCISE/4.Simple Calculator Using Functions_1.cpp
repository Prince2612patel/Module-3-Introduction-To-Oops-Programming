// 4. Functions and Scope 
//LAB EXERCISES: 

//1.Simple Calculator Using Functions 
//Write a C++ program that defines functions for basic arithmetic operations (add, 
//subtract, multiply, divide). The main function should call these based on user input. 
//Objective: Practice defining and using functions in C++.

#include<iostream>
using namespace std;
double add (double a , double b)
{
	return a +  b ;
}


double sub(double a , double b)
{
	return a  -  b ;
}


double mul(double a, double b)
{
	return a * b ;
}


double div(double a , double b)
{
	return a  / b ;
}

int main()
{
	
	double num1 , num2;
	char choice;
	cout<<"Enter the Number1  ";
	cin>>num1;
	
	
	cout<<"Enter Choice (+ , - , * , /): ";
	cin>>choice;
	
	cout<<"Enter the Number2  ";
	cin>>num2;
	
	
	switch (choice)
	{
		case '+' : cout<<"Result : "<<add(num1 , num2) ;
					
		break; 
		
		case '-' : cout<<"Result : "<<sub(num1 , num2) ;
					
		break; 
		
		case '*' : cout<<"Result : "<<mul(num1 , num2) ;
					
		break; 
		
		case '/' : cout<<"Result : "<<div(num1 , num2) ;
					
		break; 
		
		default: cout<<"Invalid Choice please try again !! ";
	}
		
	return 0;
}


