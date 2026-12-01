/*
Write a C++ program to divide two numbers. If the denominator is zero, 
throw an exception and handle it using try and catch
*/
#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    try
    {
        if( b == 0)
        {
            throw b;
        }
        cout<<"result:"<<a/b;
    }
    catch(int x)
    {
        cout<<"exception occutred";
    }
    return 0;
}