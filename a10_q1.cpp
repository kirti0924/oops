/*
Using a vector- Write a C++ program using vector to store five integers,
display all elements, and calculate their sum.
*/
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    int n;
    cout<<"enter 5 ele";
    for(int i=0;i<5;i++)
    {
        cin>>n;
        v.push_back(n);
    }
    int sum = 0;
    for(int i=0;i<v.size();i++)
    {
        sum += v[i];
    }
    cout<<"sum: "<<sum<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
}