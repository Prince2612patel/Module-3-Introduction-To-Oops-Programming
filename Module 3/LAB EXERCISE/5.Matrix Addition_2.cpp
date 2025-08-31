// 2. Matrix Addition 
// Write a C++ program to perform matrix addition on two 2x2 matrices. 
// Objective: Practice multi-dimensional arrays. 

#include <iostream>
using namespace std;

int main() 
{
    // Declare 2x2 matrices
    int matrixA[2][2], matrixB[2][2], result[2][2];

    // Input for matrix A
    cout << "Enter elements for Matrix A (2x2):\n";
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> matrixA[i][j];
        }
    }

    // Input for matrix B
    cout << "\nEnter elements for Matrix B (2x2):\n";
    for (int i = 0; i < 2; ++i) 
	{
        for (int j = 0; j < 2; ++j) 
		{
            cout << "B[" << i << "][" << j << "] = ";
            cin >> matrixB[i][j];
        }
    }

    // Adding matrices
    for (int i = 0; i < 2; ++i) 
	{
        for (int j = 0; j < 2; ++j) 
		{
            result[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    // Display result
    cout << "\nResultant Matrix after Addition (A + B):\n";
    for (int i = 0; i < 2; ++i) 
	{
        for (int j = 0; j < 2; ++j) 
		{
            cout << result[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}

