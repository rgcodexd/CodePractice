#include<iostream>
#include<string>
using namespace std;
class Person{
    public:
        string name;
    public:
        void display(){
            cout<<"PERSON DETAIL"<<endl;
            cout<<"Name: "<<name<<endl;
        }
};
class student: public Person{
    public:
        string course;
        int marks;
        int year;
    public:
        void display(){
            cout<<"STUDENT DETAIL"<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Course: "<<course<<endl;
            cout<<"Marks: "<<marks<<endl;
            cout<<"Year: "<<year<<endl;
        }
};
class Employee:public Person{
    public:
        string department;
        int salary;
    public:
        void display(){
            cout<<"EMPLOYEE DETAIL"<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Department: "<<department<<endl;
            cout<<"Salary: "<<salary<<"LPA"<<endl;
        }
};
int main(){
    Person p;
    student s;
    Employee e;
    p.name="abc";
    s.name="abc";
    s.course="computer sceince";
    s.marks=85;
    s.year=2022;
    e.name="abc";
    e.department="IT";
    e.salary=12;
    p.display();
    s.display();
    e.display();
}