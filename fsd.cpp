#include<iostream>
using namespace std;
class loca{
    private:
        double longi;
        double lati;
    public: 
        loca(double lo, double la) : longi(lo), lati(la){}

        loca operator+(const loca& other)const{
            double newlongi=this->longi + other.longi;
            double newlati=this->lati + other.lati;
            return loca(newlongi, newlati);

        }


        void dis()const{
            cout<<"longitude "<<longi<<" latitude "<<lati<<endl;

        }
};
int main(){
    loca l1(23.322, -3.23);
    loca l2(323.323, 44.3433);

    loca l3= l1 + l2;
    l3.dis();
    return 0;
}