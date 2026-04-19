#include <iostream>
using namespace std;

class Shape{
    public: virtual void draw()
    {
        cout <<"This is main class Shape"<<endl;
    }
};

class Circle : public Shape
{
    public: void draw()
    {
        cout << "This is derived class Circle."<<endl;
    }
}c;

class Rectangle : public Shape
{
    public: void draw()
    {
        cout << "This is derived class Rectangle."<<endl;
    }
}r;

int main()
{
    Shape *s;
    
    s=&c;
    s->draw();
    
    s=&r;
    s->draw();
    
    return 0;
}
