/*
Sorting and searching- Store integers in a vector. Use the STL sort()
algorithm to sort them and binary_search() to search for a given value.
*/
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector <int> v;
    int n;
    cout<<"enter 5 ele";
    for(int i=0;i<5;i++)
    {
        cin>>n;
        v.push_back(n);
    }
    sort(v.begin(),v.end());
    cout<<"sorted elements: ";
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    int search;
    cout<<"\nenter element to search: ";
    cin>>search;
    if(binary_search(v.begin(),v.end(),search))
    {
        cout<<"element found";
    }
    else
    {
        cout<<"element not found";
    }
    return 0;
}