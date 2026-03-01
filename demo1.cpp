#include<iostream>
using namespace std;
class fs{
    public:
        void pt(){
            cout<<"fp";
        }
};
class fw{
    public:
        void pt(){
            cout<<"fw";
        }
};
class car:public fs,public fw{

};
int main(){
    car c1;
    c1.fs;
    c1.fw;
    return 0;
}