#include <iostream>
using namespace std;

class Point
{
public:
    int x, y;

    // Constructor
    Point(int a, int b)
    {
        x = a;
        y = b;
    }

    // Operator Overloading
    Point operator+(Point p)
    {
        return Point(x + p.x, y + p.y);
    }

    Point operator-(Point p)
    {
        return Point(x - p.x, y - p.y);
    }

    Point operator*(Point p)
    {
        return Point(x * p.x, y * p.y);
    }
};

// Function Overloading (int)
int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

// Function Overloading (Point)
Point add(Point p1, Point p2)
{
    return Point(p1.x + p2.x, p1.y + p2.y);
}

Point sub(Point p1, Point p2)
{
    return Point(p1.x - p2.x, p1.y - p2.y);
}

Point mul(Point p1, Point p2)
{
    return Point(p1.x * p2.x, p1.y * p2.y);
}

// Display function
void display(Point p)
{
    cout << "(" << p.x << "," << p.y << ")";
}

int main()
{
    int a = 10, b = 5;

    cout << "Int addition: " << add(a, b) << endl;
    cout << "Int subtraction: " << sub(a, b) << endl;
    cout << "Int multiplication: " << mul(a, b) << endl;

    cout << endl;

    Point p1(1, 1), p2(3, 3);

    // Function Overloading
    Point p3 = add(p1, p2);
    Point p4 = sub(p1, p2);
    Point p5 = mul(p1, p2);

    cout << "Using function overloading:" << endl;
    cout << "Point addition: ";
    display(p3);
    cout << endl;

    cout << "Point subtraction: ";
    display(p4);
    cout << endl;

    cout << "Point multiplication: ";
    display(p5);
    cout << endl;

    cout << endl;

    // Operator Overloading
    Point p6 = p1 + p2;
    Point p7 = p1 - p2;
    Point p8 = p1 * p2;

    cout << "Using operator overloading:" << endl;
    cout << "Point addition: ";
    display(p6);
    cout << endl;

    cout << "Point subtraction: ";
    display(p7);
    cout << endl;

    cout << "Point multiplication: ";
    display(p8);
    cout << endl;

    return 0;
}