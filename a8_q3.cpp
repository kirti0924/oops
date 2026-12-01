/*
Write a program that accepts an integer and throws different exceptions 
if the number is negative or greater than 100. Handle both exceptions separately.
*/
#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"enter number: ";
    cin>>num;
    try
    {
        if(num < 0)
        {
            throw 'n';
        }
        if(num > 100)
        {
            throw 100;
        }
        cout<<"number is: "<<num;
    }
    catch(char x)
    {
        cout<<"number can't be negative ";
    }
    catch(int y)
    {
        cout<<"number can't be greater than 100";
    }
    return 0;
}