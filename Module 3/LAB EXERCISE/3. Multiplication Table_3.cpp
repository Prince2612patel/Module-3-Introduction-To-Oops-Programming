// 3. Multiplication Table 
// Write a C++ program to display the multiplication table of a given number using a for loop. 
// Objective: Practice using loops. 

#include<iostream>
using namespace std;
int main()
{
	
	int num;
	int i;
	cout<<"Enter the number you want multiplication Table: ";
	cin>>num;

	for(i=0;i<=10;i++)
	{
		cout<<num<< " x "<<i << " = " <<num * i <<endl;
	}

	
	
}


