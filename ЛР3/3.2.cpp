#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;
class Base 
{
public:
    virtual void show() const 
    {
        cout << "Base class" << endl;
    }
    virtual ~Base() {}
};


class Derived : public Base 
{
public:
    void show() const override 
    {
        cout << "Derived class" << endl;
    }
};


vector<Base*> hranilishe;

void add(Base* obj) 
{
    hranilishe.push_back(obj);
}

int main() 
{
    srand(time(0)); 

    cout << "SOZDANIE OBEKTOV" << endl;

   
    for (int i = 0; i < 5; i++) 
    {
        if (rand() % 2 == 0) 
        { 
            Base* obj = new Base();
            cout << "Sozdan Base" << endl;
            add(obj);
        }
        else 
        { 
            Derived* obj = new Derived();
            cout << "Sozdan Derived" << endl;
            add(obj);
        }
    }

    cout << "\nDEMONSTRACIA POLIMORFIZMA" << endl;

    
    for (int i = 0; i < hranilishe.size(); i++) 
    {
        cout << "Objekt " << i + 1 << ": ";
        hranilishe[i]->show(); 
    }

    cout << "\nOSVOBOJDENIE RESYRSOV" << endl;

    
    for (Base* obj : hranilishe) 
    {
        delete obj;
    }
    hranilishe.clear();

    cout << "Resyrsy osvobojdeny" << endl;

    return 0;
}
