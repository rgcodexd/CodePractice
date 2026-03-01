
#include<iostream>
using namespace std;

class construct{
    int p, q;

public:
    construct(int x, int y)
    {
        p = x;
        q = y;
    }

    void Display()
    {
        cout << p << endl;
        cout << q << endl;
    }
};

int main()
{
    construct item1(10, 20), item2=construct(30, 40);
    item1.Display();
    item2.Display();
    return 0;
}