#include <iostream>
using namespace std;

struct Point 
{
    double x;
    double y;
};

double absolute(double a) 
{
    return (a < 0) ? -a : a;
}

double sqrtApprox(double number) 
{
    if (number == 0) return 0;
    double guess = number / 2.0;
    for (int i = 0; i < 20; i++) 
    {
        guess = (guess + number / guess) / 2.0;
    }
    return guess;
}

double distance(const Point& a, const Point& b) 
{
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrtApprox(dx * dx + dy * dy);
}

int main() 
{
    Point p1, p2;

    cout << "Enter coordinates of first point (x y): ";
    cin >> p1.x >> p1.y;

    cout << "Enter coordinates of second point (x y): ";
    cin >> p2.x >> p2.y;

    cout << "Distance between points: " << distance(p1, p2) << endl;

    return 0;
}
