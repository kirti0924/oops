/*
Create a class template ArrayOperations that stores an array of elements and
provides functions to display the elements and find the largest element.
*/
#include<iostream>
using namespace std;
template <typename t>
class ArrayOperations
{
    public:
      t arr[5] = {1,2,3,4,5};
      void display()
      {
        for(int i=0;i<5;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
      }
      void largest()
      {
        t max = arr[0];
        for(int i=0;i<5;i++)
        {
            if(arr[i]>max)
            {
                max = arr[i];
            }
        }
        cout<<"Largest element: "<<max<<endl;
      }
};
int main()
{
    ArrayOperations<int> obj;
    obj.display();
    obj.largest();
    return 0;
}