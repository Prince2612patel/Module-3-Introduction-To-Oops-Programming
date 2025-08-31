// 3. Variable Scope 
// Write a program that demonstrates the difference between local and global 
//variables in C++. Use functions to show scope. 
// Objective: Reinforce the concept of variable scope. 

#include<iostream>
using namespace std;
// Global Variable 

int global_variable = 10 ;  

void useglobal()
{
	cout<<"Inside use globalfunction(): "<<endl;
	cout<<"Global Variable : " << global_variable <<endl;
	
	// Modify in Global variable
	global_variable += 10; 
	cout<<"Global Variable After Modification : "<< global_variable <<endl;
}


void uselocal()
{
	int local_variable = 20; 
	
	cout<<"Inside Uselocal() function " <<endl;
	
	cout<<"Local Variable : "<<local_variable<<endl;

	// Mofify in local variable
	local_variable +=  10;
	cout<<"Local variable after modification : "<<local_variable <<endl;
	cout<<endl;


}

int main()
{
	cout << "Inside main() function:" << endl;
    cout << "Global variable at start: " << global_variable << endl << endl;

    uselocal();   // Local scope example
    useglobal();  // Global scope example

    // Try to access localVar here (Uncommenting below will cause error)
    // cout << "Trying to access localVar in main(): " << localVar << endl;

    cout << "Global variable in main() after useGlobal(): " << global_variable << endl;
	
	return 0;
}
