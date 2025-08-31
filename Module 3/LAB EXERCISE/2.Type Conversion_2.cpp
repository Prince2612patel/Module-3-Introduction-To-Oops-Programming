// 2. Type Conversion 
// Write a C++ program that performs both implicit and explicit type conversions and 
//prints the results. 
// Objective: Practice type casting in C++.

#include <iostream>
using namespace std;
int main() 
{
    // ---------- Implicit Conversion ----------
    
    int intVal = 10;
    double doubleVal = intVal;   // int automatically converted to double
    cout << "Implicit Conversion:" << endl;
    cout << "Integer value = " << intVal << endl;
    cout << "Converted to double = " << doubleVal << endl;
    
    
    // ---------- Explicit Conversion ----------
    
    double pi = 3.14159;
    int intPi2 = static_cast<int>(pi);   // modern C++ style casting
    cout << "\nExplicit Conversion:" << endl;
    cout << "Original double value (pi) = " << pi << endl;
    cout << "After casting to int (C++ style) = " << intPi2 << endl;
    
    
    // ---------- Example: Division ----------
    int a = 7, b = 2;
    double result1 = a / b;          // integer division
    double result2 = (double)a / b;  // explicit conversion for precise division
    cout << "\nDivision Example:" << endl;
    cout << "a / b without casting = " << result1 << endl;
    cout << "a / b with casting    = " << result2 << endl;
    return 0;
}

