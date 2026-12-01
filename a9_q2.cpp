/*
Write a function template swapValues() to exchange two values.
Demonstrate it using integers and characters.
*/
#include <iostream>
using namespace std;
template <typename t>
void swapvalues(t a, t b)
{
    t temp;
    temp = a;
    a = b;
    b = temp;
    cout << a << " " << b << endl;
}
int main()
{
    swapvalues(5,10);
    swapvalues('a','b');
    return 0;
}
