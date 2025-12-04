#include <iostream>
using namespace std;

struct Rectangle 
{
    double x; 
    double y; 
    double width;
    double height;
};

void moveRectangle(Rectangle& r, double dx, double dy) 
{
    r.x += dx;
    r.y += dy;
}

void resizeRectangle(Rectangle& r, double newWidth, double newHeight) 
{
    r.width = newWidth;
    r.height = newHeight;
}

void printRectangle(const Rectangle& r) 
{
    cout << "Rectangle at (" << r.x << ", " << r.y << "), "
        << "Width: " << r.width << ", Height: " << r.height << endl;
}

int main() 
{
    Rectangle rect;

    cout << "Enter top-left corner (x y), width and height: ";
    cin >> rect.x >> rect.y >> rect.width >> rect.height;

    cout << "\nInitial rectangle:\n";
    printRectangle(rect);

    double dx, dy;
    cout << "\nEnter movement offsets (dx dy): ";
    cin >> dx >> dy;
    moveRectangle(rect, dx, dy);
    cout << "After moving:\n";
    printRectangle(rect);

    double newW, newH;
    cout << "\nEnter new width and height: ";
    cin >> newW >> newH;
    resizeRectangle(rect, newW, newH);
    cout << "After resizing:\n";
    printRectangle(rect);

    return 0;
}
