/*
Write a program to input a person's age. Throw an exception if 
the age is negative and display an appropriate error message */
#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"enter age: ";
    cin>>age;
    try
    {
        if(age < 0)
        {
            throw age;
        }
        cout<<"age is: "<<age;
    }
    catch(int x)
    {
        cout<<"age can't be negative ";
    }
    return 0;
}