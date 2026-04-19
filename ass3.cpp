#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length, width;

public:
    //  Default Constructor
    Rectangle()
    {
        length = 1;
        width = 1;
        cout << "Rectangle: Default Constructor\n";
    }

    //  Parameterized Constructor
    Rectangle(int l, int w)
    {
        length = l;
        width = w;
        cout << "Rectangle: Parameterized Constructor\n";
    }

    //  Copy Constructor
    Rectangle(Rectangle &r)
    {
        length = r.length;
        width = r.width;
        cout << "Rectangle: Copy Constructor\n";
    }

    // Destructor
    ~Rectangle()
    {
        cout << "Rectangle Destructor Called\n";
    }

    void area()
    {
        cout << "Rectangle Area = " << (length * width) << endl;
    }

    void perimeter()
    {
        cout << "Rectangle Perimeter = " << 2 * (length + width) << endl;
    }
};

class Circle
{
private:
    float radius;

public:
    //  Default Constructor
    Circle()
    {
        radius = 1;
        cout << "Circle: Default Constructor\n";
    }

    //  Parameterized Constructor
    Circle(float r)
    {
        radius = r;
        cout << "Circle: Parameterized Constructor\n";
    }

    //  Copy Constructor
    Circle(Circle &c)
    {
        radius = c.radius;
        cout << "Circle: Copy Constructor\n";
    }

    // Destructor
    ~Circle()
    {
        cout << "Circle Destructor Called\n";
    }

    void area()
    {
        cout << "Circle Area = " << (3.14 * radius * radius) << endl;
    }

    void perimeter()
    {
        cout << "Circle Circumference = " << (2 * 3.14 * radius) << endl;
    }
};

int main()
{
    cout << "\n--- Rectangle Objects ---\n";
    Rectangle r1;
    r1.area();
    r1.perimeter();

    Rectangle r2(10, 25);
    r2.area();
    r2.perimeter();

    Rectangle r3(r1);
    r3.area();
    r3.perimeter();

    cout << "\n--- Circle Objects ---\n";
    Circle c1;
    c1.area();
    c1.perimeter();

    Circle c2(5.5f);
    c2.area();
    c2.perimeter();

    Circle c3(c2);
    c3.area();
    c3.perimeter();

    return 0;
}
