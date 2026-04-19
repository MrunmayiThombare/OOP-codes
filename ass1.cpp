#include <iostream>
#include <cmath> // for M_PI
using namespace std;

int main()
{
    int choice;
    double area;
    double radius, length, width, side, height;

    while (true)
    {
        cout << "\nSelect the shape to calculate area / surface area:\n";
        cout << "1. Square\n";
        cout << "2. Rectangle\n";
        cout << "3. Triangle\n";
        cout << "4. Circle\n";
        cout << "5. Sphere\n";
        cout << "6. Cylinder\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 7)
        {
            cout << "Exiting program. Goodbye!" << endl;
            break;
        }

        switch (choice)
        {
        case 1: // Square
            cout << "Enter side of the square: ";
            cin >> side;
            area = side * side;
            cout << "Area of square = " << area << endl;
            break;

        case 2: // Rectangle
            cout << "Enter length and width of the rectangle: ";
            cin >> length >> width;
            area = length * width;
            cout << "Area of rectangle = " << area << endl;
            break;

        case 3: // Triangle
            cout << "Enter base and height of the triangle: ";
            cin >> length >> height;
            area = 0.5 * length * height;
            cout << "Area of triangle = " << area << endl;
            break;

        case 4: // Circle
            cout << "Enter radius of the circle: ";
            cin >> radius;
            area = M_PI * radius * radius;
            cout << "Area of circle = " << area << endl;
            break;

        case 5: // Sphere (Surface Area)
            cout << "Enter radius of the sphere: ";
            cin >> radius;
            area = 4 * M_PI * radius * radius;
            cout << "Surface area of sphere = " << area << endl;
            break;

        case 6: // Cylinder (Total Surface Area)
            cout << "Enter radius and height of the cylinder: ";
            cin >> radius >> height;
            area = 2 * M_PI * radius * (radius + height);
            cout << "Surface area of cylinder = " << area << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
