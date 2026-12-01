/*
Using stack and Queue- Write a program to demonstrate the operations
push(), pop(), and top() using stack, and push(), pop(), and front() using
queue.
*/
#include<iostream>
#include<stack>
#include<queue>
using namespace std;
int main()
{
    stack <int> s;
    queue <int> q;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    cout<<"top element from stack: "<<s.top()<<endl;
    s.pop();
    cout<<"top element from stack: "<<s.top()<<endl;
    q.push(0);
    q.push(2);
    q.push(3);
    q.push(4);
    cout<<"front element from queue: "<<q.front()<<endl;
    q.pop();
    cout<<"front element from queue: "<<q.front()<<endl;
    return 0;
}