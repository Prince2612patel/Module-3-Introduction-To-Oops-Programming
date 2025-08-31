//// Using Procedural Programming (POP)
//
#include<iostream>
using namespace std;

// Create one function 
int calculatearea(int length, int width)
{
	return length * width;
}

int main()
{
	
	int length,width;
	
	cout<<"Enter the Length of the Rectangle: ";
	cin>>length;
	
	cout<<"Enter the Width of the Rechangele: ";
	cin>>width;
	
	int area = calculatearea(length, width);
	cout<<"The Total Area POP = "<<area<<endl;
	
	// Class Object of Rectangle (rect)
	
	
	return 0;
}



//  Using Object-Oriented Programming (OOP)

//#include<iostream>
//using namespace std;
//
//
//
//class total_area
//{
//	
//	private:
//		int length;
//		int width;
//		
//	public:
//		void set_area(int l , int w)
//		{
//			length = l;
//			width = w;
//		}
//		
//		int calculate_area()
//		{
//			return length * width ; 
//		}
//	
//	
//};
//
//int main()
//{
//	int length,width;
//	string p;
//	cout<<"Enter the length"<<endl;
//	cin>>length;
//	
//	cout<<"Enter the width"<<endl;
//	cin>>width;
//	
//	// Create an object of the total_area class
//	
//	total_area total;
//	
//	total.set_area(length, width);
//	
//	cout<<"Area of the Rectangle : "<< total.calculate_area() << endl;
//	
//}


