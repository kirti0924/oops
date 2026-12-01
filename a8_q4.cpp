/*
Write a program to access an element of an array. Throw and handle an exception 
if the entered index is outside the valid range.
*/
#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {1,2,3,4,5};
    int n;
    cout<<"enter index: ";
    cin>>n;
    try
    {
        if(n<0 || n>4)
        {
            throw n;
        }
        cout<<arr[n];
    }
    catch(int x)
    {
        cout<<"index is out of range";
    }
    return 0;
}
