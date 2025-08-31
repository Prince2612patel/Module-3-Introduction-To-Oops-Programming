// 3. Operator Demonstration 
//o Write a C++ program that demonstrates arithmetic, relational, logical, and bitwise 
//operators. Perform operations using each type of operator and display the results. 
//o Objective: Reinforce understanding of different types of operators in C++. 

#include <iostream>
using namespace std;
int main() 
{
	
    int a , b ;
    cout<<"Enter the One Number ";
    cin>>a;
    cout<<"Enter the Seconnd Number ";
    cin>>b;
    
    // ---------- Arithmetic Operators ----------
    
    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a - b = " << (a - b) << endl;
    cout << "a * b = " << (a * b) << endl;
    cout << "a / b = " << (a / b) << endl;
    cout << "a % b = " << (a % b) << endl;
    
    // ---------- Relational Operators ----------
    
    cout << "\nRelational Operators:" << endl;
    cout << "a == b : " << (a == b) << endl;
    cout << "a != b : " << (a != b) << endl;
    cout << "a > b  : " << (a > b) << endl;
    cout << "a < b  : " << (a < b) << endl;
    cout << "a >= b : " << (a >= b) << endl;
    cout << "a <= b : " << (a <= b) << endl;
    
    // ---------- Logical Operators ----------
    
    bool x = true, y = false;
    cout << "\nLogical Operators:" << endl;
    cout << "x && y : " << (x && y) << endl; // AND
    cout << "x || y : " << (x || y) << endl; // OR
    cout << "!x     : " << (!x) << endl;     // NOT
    
    // ---------- Bitwise Operators -----------
    
    cout << "\nBitwise Operators:" << endl;
    cout << "a & b  = " << (a & b) << endl;  // AND
    cout << "a | b  = " << (a | b) << endl;  // OR
    cout << "a ^ b  = " << (a ^ b) << endl;  // XOR
    cout << "~a     = " << (~a) << endl;     // NOT
    cout << "a << 1 = " << (a << 1) << endl; // Left shift
    cout << "a >> 1 = " << (a >> 1) << endl; // Right shift
    return 0;
}

