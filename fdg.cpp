#include<iostream>
using namespace std;
class shape{
    protected:
        int ra;
    public:
    shape(int r):ra(r) {}
        virtual float vol(){
            cout<<"vol of shape"<<endl;
            return 0;
        }
};
class  sph:public shape{
    public:
        sph(int r):shape(r) {}
        float vol() {
            cout<<"vol of sphere";
            return (4/3)*3.14*ra*ra*ra;
        }
};
int main(){
    shape  *ptr;
    sph s(11);
    ptr=&s;
    cout<<ptr->vol()<<endl;
    return 0;


}