/*
Implement a class template Stack using an array. Include functions push(),
pop(), and display(). Handle stack overflow and underflow conditions.
*/
#include <iostream>
using namespace std;
template <typename t>
class Stack
{
    public:
    t stack[5];
    int top = -1;
    void push(t n)
    {
        if(top == 4)
        {
            cout<<"stack is overfolow \n";
        }
        else
        {
            top++;
            stack[top]=n;
        }
    }
    void pop()
    {
        if(top == -1)
        {
            cout<<"stack is overflow \n";
        }
        else
        {
            int x = stack[top];
            top--;
            cout<<"popped element: "<<x<<endl;
        }
    }
    void display()
    {
        if(top == -1)
        {
            cout<<"stack is empty \n";
        }
        else
        {
            for(int i=top;i>=0;i--)
            {
                cout<<stack[i]<<" ";
            }  
        }        
    }
};
int main()
{
    Stack<int> s1;
    s1.push(10);
    s1.pop();
    s1.push(0);
    s1.push(1);
    s1.display();
    return 0;
}