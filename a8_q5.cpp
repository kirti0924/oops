/*
Create a class Library Account with a data member availableBooks and a function 
issueBook(). Throw an exception if the withdrawal amount exceeds the available 
balance.
*/
#include <iostream>
using namespace std;
class LibraryAccount
{
    public:
    int availableBooks;
    LibraryAccount(int b)
    {
        availableBooks = b;
    }
    void issuebook()
    {
        int withdrawal;
        cout<<"Enter number of books to issue: ";
        cin>>withdrawal;
        try
        {
            if(withdrawal > availableBooks )
            {
              throw 'b';
            }
            cout<<withdrawal;
        }
        catch(char x)
        {
            cout<<"limite exceeded";
        }
    }
};
int main()
{
    LibraryAccount LA(5);
    LA.issuebook();
    return 0;
}