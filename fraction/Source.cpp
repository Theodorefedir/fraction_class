#include <iostream> 
using namespace std;
#include <string>
#include "Fraction.h"

int main() {
	//Fraction f;
	///*f.setNumerator(5);
	//f.setDenominator(8);*/
	//f.input();
	//f.print();

	Fraction a(1, 2), b(3, 4);
	printFraction(a);
	cout << endl;
	printFraction(b);
	cout << endl;
	cout << "Sum\n";
	Fraction c = a + b;
	printFraction(c);
	cout << endl;
	Fraction d = a * b;
	printFraction(d);

	/*cout << "Sum: ";
	add(a, b).print();
	cout << endl;
	cout << "Subtract: ";
	subtract(a, b).print();
	cout << endl;
	cout << "Multiply: ";
	multiply(a, b).print();
	cout << endl;
	cout << "Divide: ";
	divide(a, b).print();
	cout << endl;*/
}