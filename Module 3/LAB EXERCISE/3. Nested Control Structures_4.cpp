// 4. Nested Control Structures 
//Write a program that prints a right-angled triangle using stars (*) with a nested loop. 
//Objective: Learn nested control structures. 

#include <iostream>
using namespace std;



int main() 
{
    int rows; 
    
    cout<<"Enter the Rows: ";
    cin>>rows;

    // Outer loop for each row
    for (int i = 1; i <= rows; i++) 
	{
        // Inner loop for printing stars in each row
        for (int j = 1; j <= rows -  i; j++) 
		{
            cout << " ";
        }


		
		for(int j = 1; j<=i ; j++ )
		{
			cout<<"*";
		}
        cout << endl; // Move to the next line after each row
    }

    return 0;
}

