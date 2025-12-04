#include "Fraction.h"
#include <iostream> 
using namespace std;
Fraction::Fraction(int num, int den) {
    numerator = num;
    denominator = den;
    if (denominator == 0) {
        cout << "Error" << endl;
        denominator = 1;
    }
}
void Fraction::setNumerator(int num) {
    numerator = num;
}
void Fraction::setDenominator(int den) {
    if (den != 0) {
        denominator = den;
    }
    else {
        cout << "Error" << endl;
    }
}
int Fraction::getNumerator() {
    return numerator;
}
int Fraction::getDenominator() {
    return denominator;
}
void Fraction::input() {
    cout << "Enter numerator: ";
    cin >> numerator;
    cout << "Enter denominator: ";
    cin >> denominator;
    if (denominator == 0) {
        cout << "Error: denominator cannot be zero! Setting to 1." << endl;
        denominator = 1;
    }
}
void Fraction::print() {
    cout << numerator << "/" << denominator;
}
Fraction add(Fraction a, Fraction b) {
    Fraction result;
    result.setNumerator(a.getNumerator() * b.getDenominator() + b.getNumerator() * a.getDenominator());
    result.setDenominator(a.getDenominator() * b.getDenominator());
    return result;
}
Fraction subtract(Fraction a, Fraction b) {
    Fraction result;
    result.setNumerator(a.getNumerator() * b.getDenominator() - b.getNumerator() * a.getDenominator());
    result.setDenominator(a.getDenominator() * b.getDenominator());
    return result;
}
Fraction multiply(Fraction a, Fraction b) {
    Fraction result;
    result.setNumerator(a.getNumerator() * b.getNumerator());
    result.setDenominator(a.getDenominator() * b.getDenominator());
    return result;
}
Fraction divide(Fraction a, Fraction b) {
    Fraction result;
    result.setNumerator(a.getNumerator() * b.getDenominator());
    result.setDenominator(a.getDenominator() * b.getNumerator());
    return result;
}
void printFraction(Fraction f) {
    cout << f.getNumerator() << "/" << f.getDenominator();
}