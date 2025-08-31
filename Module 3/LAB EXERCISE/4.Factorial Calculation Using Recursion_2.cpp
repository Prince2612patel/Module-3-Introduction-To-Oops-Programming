// 2. Factorial Calculation Using Recursion 
//Write a C++ program that calculates the factorial of a number using recursion. 
// Objective: Understand recursion in functions.

#include<iostream>
using namespace std;

int fact(int n)
{
	if (n == 0 || n == 1)     // Base Case 
		return 1;
	else
		return n * fact(n-1);   // Recursion Case 
	
}



int main()
{
	
	int num;
	cout<<"Enter the number ";
	cin>>num;

	cout<<"Factrial = "<<fact(num) <<endl;
	return 0;
}
