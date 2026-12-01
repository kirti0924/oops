/*
Using Map- Create a map to store student roll numbers and names. Allow
the user to insert student records, search by roll number, and display all
records.
*/
#include <iostream>
#include <map>
using namespace std;
int main()
{
    map <int , string> m;
    int rollno;
    string name;
    for(int i=0;i<5;i++)
    {
        cout<<"enter roll no and name: ";
        cin>>rollno>>name;
        m[rollno] = name;
    }
    cout<<"enter roll no to search: ";
    cin>>rollno;
    if(m.find(rollno) != m.end())
    {
        cout<<"name: "<<m[rollno]<<endl;
    }
    else
    {
        cout<<"record not found"<<endl;
    }
    cout<<"all records: "<<endl;
    for(auto x:m)
    {
        cout<<"roll no: "<<x.first<<" name: "<<x.second<<endl;
    }
    return 0;
}