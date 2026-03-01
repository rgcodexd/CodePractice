#include<iostream>
using namespace srd;
class shape{
    public:
        double r_area;
        double t_area;
        virtual void display_area();
        void get_data();

};
class triangle:public shape{
    protected:
        int base;
        int height;
    public:
        void get_data();
        void display_area();
        
}