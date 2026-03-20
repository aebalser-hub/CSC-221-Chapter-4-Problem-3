/*
File Names : CSC 221 Chapter 4 Problem 2
Programmer: Alexander Balser
Date: 3/15/2026
Assignment: Shipping Charges

Requirements:
- Display a menu:
    1.  Area of a Circle
    2. Area of a Rectangle
    3. Area of a Triangle
    4. Quit
- Use:
    Circle: area = 3.14159 * r * r
    Rectangle: area = length * width
    Triangle: area = base * height * 0.5
- Validate:
    Menu choice must be 1-4
    No negative values allowed
*/


#include <iostream>
using namespace std;

int main()
{

int choice;
double radius, length, width, base, height, area;

cout << "Geometry Calculator" << endl;
cout << "1. Calculate the Area of a Circle" << endl;
cout << "2. Calculate the Area of a Rectangle" << endl;
cout << "3. Calculate the Area of a Triangle" << endl;
cout << "4. Quit" << endl;
cout << "Emter your choice (1-4): ";
cin >> choice;

switch (choice)
{
    case 1:
        cout << "Enter radius: ";
        cin >> radius;

        if (radius < 0)
            cout << "Invalid Input." << endl;
        else
        {
            area = 3.14159 * radius * radius;
            cout << "Area = " << area << endl;
        }
        break;

    case 2:
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;

        if (length < 0 || width < 0)
            cout << "Invalid Input." << endl;
        else
        {
            area = length * width;
            cout << "Area = " << area << endl;
        }
        break;

    case 3:
        cout << "Enter base: ";
        cin >> base;
        cout << "Enter height: ";
        cin >> height;

        if (base < 0 || height < 0)
            cout << "Invalid Input." << endl;
        else
        {
            area = base * height * 0.5;
            cout << "Area = " << area << endl;
        }
        break;

    case 4:
        cout << "Program ended." << endl;
        break;

    default:
        cout << "Invalid menu choice." << endl;
}

return 0;
}

