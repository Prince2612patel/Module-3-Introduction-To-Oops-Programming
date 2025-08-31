// 5. Arrays and Strings 
//LAB EXERCISES: 
// 
//1. Array Sum and Average 
// Write a C++ program that accepts an array of integers, calculates the sum and 
//average, and displays the results. 
// Objective: Understand basic array manipulation. 

#include<iostream>
using namespace std;
int main()
{

	int  n;
	float avg ; 
	cout<<"Enter the number of element in the array ";
	cin>>n;

	float arr[n];
	
	cout<<"Enter the "<<n <<"elements " <<endl; 
	float sum = 0;
	for(int i=0; i<n ; i++)
	{
		cout<<"Element of "<<i <<"th" <<" index: ";
		cin>>arr[i];
		sum = sum + arr[i];
	}

	avg = sum / n ;

	cout<<"Sum = "<<sum<<endl;
	cout<<"Avg = "<<avg<<endl;



	return 0;
}

