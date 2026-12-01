/*
Write a function template maximum() that accepts two values and returns the
greater value. Test it with integers and floating-point numbers.
*/
#include <iostream>
using namespace std;
template <typename t>
t maximum(t a,t b)
{
    if(a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
int main()
{
    cout << maximum(5,10) << endl;
    cout << maximum(24.0,20.1) << endl;
    return 0;
}