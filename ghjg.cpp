#include<iostream>
using namespace std;
class basel
{
 public:
     void print()
    {

    cout<<"print version of base class"<<endl;
}
    void show()
    {
    cout<<"Show version of base class"<<endl;
}
};
class der: public basel
{
public:
void print()
{
cout << "print version of derived class "<<
endl;
}
void show()
{
cout << "Show version of derived class" << endl;
}
};
 int main(){
    basel *ptr;
     der x; 
     ptr=&x; 
     ptr->print();
      ptr->show();
      }