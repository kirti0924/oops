/*
Create a class Student that accepts marks in five subjects. 
Throw exceptions if any mark is outside the range 0-100. 
Handle invalid input and display the average only when all marks are valid.
*/
#include<iostream>
using namespace std;
class student
{
    public:
    int marks[5];
    void input()
    {
        int avg = 0;
        try
        {
            for(int i=0;i<5;i++)
            {
                cout<<"enter marks\n";
                cin>>marks[i];
                if(marks[i]<0 || marks[i]>100)
                {
                    throw marks[i];
                }
                else
                {
                    avg += marks[i];
                }
            }
            cout<<"average marks: "<<avg/5<<endl;
        }
        catch(int x)
        {
            cout<<"invalid marks\n";
        }
    }  
};
int main()
{
    student s;
    s.input();
    return 0;
}