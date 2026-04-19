#include <iostream>

using namespace std;

int main()
{
    int choice;
    double area, radius, length, width, side, height, r_cyl, h_cyl;

    const double PI = 3.141592653589793;

    while (true)
    {
        cout << "\n   SHAPE AREA CALCULATOR";
        cout << "\n1. Square";
        cout << "\n2. Rectangle";
        cout << "\n3. Triangle";
        cout << "\n4. Circle";
        cout << "\n5. Sphere";
        cout << "\n6. Cylinder";
        cout << "\n7. Exit";
        cout << "\n----------------------------------------";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 7)
        {
            cout << "\nExiting program. Goodbye!" << endl;
            break;
        }

        switch (choice)
        {
        case 1: // Square
            cout << "Enter side of the square: ";
            cin >> side;
            area = side * side;
            cout << ">> Area of square = " << area << endl;
            break;

        case 2: // Rectangle
            cout << "Enter length and width: ";
            cin >> length >> width;
            area = length * width;
            cout << ">> Area of rectangle = " << area << endl;
            break;

        case 3: // Triangle
            cout << "Enter base and height: ";
            cin >> length >> height;
            area = 0.5 * length * height;
            cout << ">> Area of triangle = " << area << endl;
            break;

        case 4: // Circle
            cout << "Enter radius: ";
            cin >> radius;
            area = PI * radius * radius;
            cout << ">> Area of circle = " << area << endl;
            break;

        case 5: // Sphere
            cout << "Enter radius: ";
            cin >> radius;
            area = 4 * PI * radius * radius;
            cout << ">> Surface area of sphere = " << area << endl;
            break;

        case 6: // Cylinder
            cout << "Enter radius and height: ";
            cin >> r_cyl >> h_cyl;
            // Formula: 2*PI*r^2 + 2*PI*r*h
            area = (2 * PI * r_cyl * r_cyl) + (2 * PI * r_cyl * h_cyl);
            cout << ">> Total surface area of cylinder = " << area << endl;
            break;

        default:
            cout << "!! Invalid choice! Choose between 1-7." << endl;
        }
    }

    return 0;
}