#pragma once
#include <iostream>
using namespace std;
class Fraction
{
private:
    int numerator;
    int denominator;

public:
    Fraction(int num = 0, int den = 1);
    void setNumerator(int num);
    void setDenominator(int den); 
    int getNumerator();
    int getDenominator();
    void input();
    void print();
    Fraction operator+(const Fraction& obj);
    Fraction operator-(const Fraction& obj);
    Fraction operator*(const Fraction& obj);
    Fraction operator/(const Fraction& obj);
};
void printFraction(Fraction f);
//Fraction add(Fraction a, Fraction b);
//Fraction subtract(Fraction a, Fraction b);
//Fraction multiply(Fraction a, Fraction b);
//Fraction divide(Fraction a, Fraction b);

