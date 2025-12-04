#include <iostream>
using namespace std;

struct Fraction 
{
    int numerator;
    int denominator;
};


int gcd(int a, int b) 
{
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return (a < 0) ? -a : a;
}


void reduce(Fraction& f) 
{
    int g = gcd(f.numerator, f.denominator);
    f.numerator /= g;
    f.denominator /= g;
    if (f.denominator < 0) 
    {
        f.denominator = -f.denominator;
        f.numerator = -f.numerator;
    }
}

Fraction add(Fraction a, Fraction b) 
{
    Fraction result;
    result.numerator = a.numerator * b.denominator + b.numerator * a.denominator;
    result.denominator = a.denominator * b.denominator;
    reduce(result);
    return result;
}



Fraction subtract(Fraction a, Fraction b) 
{
    Fraction result;
    result.numerator = a.numerator * b.denominator - b.numerator * a.denominator;
    result.denominator = a.denominator * b.denominator;
    reduce(result);
    return result;
}


Fraction multiply(Fraction a, Fraction b) 
{
    Fraction result;
    result.numerator = a.numerator * b.numerator;
    result.denominator = a.denominator * b.denominator;
    reduce(result);
    return result;
}


Fraction divide(Fraction a, Fraction b) 
{
    Fraction result;
    result.numerator = a.numerator * b.denominator;
    result.denominator = a.denominator * b.numerator;
    reduce(result);
    return result;
}


void printFraction(Fraction f) 
{
    if (abs(f.numerator) >= f.denominator) 
    {
        int whole = f.numerator / f.denominator;
        int rem = abs(f.numerator % f.denominator);
        if (rem == 0) cout << whole << endl;
        else cout << whole << " " << rem << "/" << f.denominator << endl;
    }
    else 
    {
        cout << f.numerator << "/" << f.denominator << endl;
    }
}

int main() 
{
    Fraction f1, f2;

    cout << "Enter first fraction (numerator denominator): ";
    cin >> f1.numerator >> f1.denominator;

    cout << "Enter second fraction (numerator denominator): ";
    cin >> f2.numerator >> f2.denominator;

    cout << "\nSum: ";
    printFraction(add(f1, f2));

    cout << "Difference: ";
    printFraction(subtract(f1, f2));

    cout << "Product: ";
    printFraction(multiply(f1, f2));

    cout << "Quotient: ";
    printFraction(divide(f1, f2));

    return 0;
}
