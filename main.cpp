#include "MyArray.h"
#include <iostream>
using namespace std;


int main()
{
	srand(time(0));

	DynamicArray<int> obj1;
	cout << "obj1 initial:" << endl;
	obj1.Output();

	DynamicArray<char> obj2;
	cout << "obj2 initial:" << endl;
	obj2.Output();

	DynamicArray<double> obj3;
	cout << "obj3 initial:" << endl;
	obj3.Output();

	cout << "Element at index 1: " << obj1.GetIndex(1) << endl;

	cout << "\nUsing operator<<:" << endl;
	cout << "obj1: " << obj1 << endl;
	cout << "obj2: " << obj2 << endl;

	return 0;
}