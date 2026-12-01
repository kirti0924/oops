/*
Implement a class template Calculator that stores two values and provides
functions to perform addition, subtraction, multiplication, and division.
*/
#include<iostream>
using namespace std;
template <typename t>
class Calculator 
{
    public:
    t a,b;
    Calculator(t n1, t n2)
    {
        a = n1;
        b = n2;
    }
    void add()
    {
        cout<<"addition: "<<a+b<<endl;
    }
    void subtract()
    {
        cout<<"subtraction: "<<a-b<<endl;
    }
    void multiply()
    {
        cout<<"multiplication: "<<a*b<<endl;
    }
    void divide()
    {
        if(b==0)
        {
            cout<<"division by zero is not possible"<<endl;
        }
        else
        {
            cout<<"division: "<<a/b<<endl;
        }
    }
};
int main()
{
    Calculator<int> c1(10,5);
    c1.add();
    c1.subtract();
    c1.multiply();
    c1.divide();
    Calculator<float> c2(10.5,5.2);
    c2.add();
    c2.subtract();
    c2.multiply();
    c2.divide();
    return 0;
}