/*
Create a base class Shape with a virtual function area(). Derive classes
Rectangle and Circle that override area() to calculate and display their
respective areas. Demonstrate runtime polymorphism using a base-class
pointer.
*/
#include <iostream>
using namespace std;
class Shape
{
    public:
    virtual void area()
    {
        cout<<"Area of shape"<<endl;
    }
};
class Rectangle:public Shape
{
    public:
    int length,breadth;
    Rectangle(int l,int b)
    {
        length = l;
        breadth = b;
    }
    void area()
    {
        cout<<"Area of rectangle: "<<length*breadth<<endl;
    }
};
class Circle:public Shape
{
    public:
    int radius;
    Circle(int r)
    {
        radius = r;
    }
    void area()
    {
        cout<<"Area of circle: "<<3.14*radius*radius<<endl;
    }
};
int main()
{
    Shape *s;
    Rectangle r(5,10);
    Circle c(7);
    s = &r;
    s->area();
    s = &c;
    s->area();
    return 0;
}