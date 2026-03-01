#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    const int size = 100;
    char buffer[size];
    ifstream in("p1.cpp", ios::in);
    ofstream out("p2.cpp", ios::out);

    while (in.get(buffer, size))
    {
        in.get();
        cout << buffer << endl;
        cout << buffer << endl;
    }

    in.close();
    out.close();

    return 0;
}