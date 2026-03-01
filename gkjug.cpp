#include<iostream>
using namespace std;

void Myclass()
{
    try
    {
        throw "y";
    }
    catch (const char* e)
    {
        cout << "Exception inside Myclass\n";
        throw;
    }
}

int main()
{
    cout << "Now main starts\n";
    try
    {
        Myclass();
    }
    catch (const char* )
    {
        cout << "Exception inside main\n";
    }
    cout << "Now main ends\n";
    return 0;
}