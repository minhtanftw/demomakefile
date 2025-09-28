#include <iostream>
using namespace std;

class Base {
    public:
        Base() {
            cout << "Base class constructor called." << endl;
        }

        virtual void show() {
            cout << "Base class show function called." << endl;
        }
        virtual ~Base() {
            cout << "Base class destructor called." << endl;
        }
};
class Derived : public Base {
    public:
        Derived() {
            cout << "Derived class constructor called." << endl;
        }
        void show() override {
            cout << "Derived class show function called." << endl;
        }
        ~Derived() {
            cout << "Derived class destructor called." << endl;
        }
};
int main() {
    Base* b = new Derived();
    b->show();
    delete b; // Properly calls Derived's destructor followed by Base's destructor
    return 0;
}   