#include <iostream>
#include <cstdlib> // Include cstdlib for exit() function
using namespace std;

class human {
public:
    char *name;
    int age;
    human(char *name, int age) {
        this->name = name;
        this->age = age;
    }
    virtual void printdetails() = 0;
};

class adult : public human {
public:
    int vid;
    adult(char *name, int age, int vid);
    void printdetails();
};

class child : public human {
public:
    char *schoolname;
    child(char *name, int age, char *schoolname);
    void printdetails();
};

adult::adult(char *name, int age, int vid) : human(name, age) {
    if (age < 18) {
        cout << "eligible";
    }
    this->vid = vid;
}

void adult::printdetails() {
    cout << "name: " << name << "\n";
    cout << "age: " << age << "\n";
    cout << "vid: " << vid << "\n";
}

child::child(char *name, int age, char *schoolname) : human(name, age) {
    if (age >= 18) {
        cout << "Not eligible to be a child.";
        exit(1);
    }
    this->schoolname = schoolname;
}

void child::printdetails() {
    cout << "name: " << name << "\n";
    cout << "age: " << age << "\n";
    cout << "schoolname: " << schoolname << "\n";
}

int main() {
    adult manisha("manshio", 21, 354534);
    child sjhkgdk("sdfgsd", 12, "ghj");
    manisha.printdetails();
    cout << "\n";
    sjhkgdk.printdetails();
    return 0;
}
