/*
Create a class template Pair that stores two values, which may have different
data types. Implement functions to display both values. Test it with an
integer and a string.
*/
#include <iostream>
using namespace std;
template <typename T1, typename T2>
class Pair
{
    public:
    T1 a;
    T2 b;
    Pair(T1 num1 , T2 num2)
    {
        a = num1;
        b = num2;
    }
    void display()
    {
        cout<<"first value: "<<a<<endl;
        cout<<"second value: "<<b<<endl;
    }
};
int main()
{
    Pair<int,string> p(10,"hello");
    p.display();
    return 0;
}