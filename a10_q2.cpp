/*
Using a List- Write a program using list to insert elements at the beginning
and end, remove an element, and display the list.
*/
#include<iostream>
#include<list>
using namespace std;
int main()
{
    list <int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_front(5);
    l.remove(20);
    for(int x:l)
    {
        cout<<x<<" ";
    }
    return 0;
}
