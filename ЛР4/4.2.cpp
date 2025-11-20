#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
using namespace std;
class ProgramError
{
protected:
    string message;
public:
    ProgramError(const string& msg) : message(msg) {}
    virtual void print() const
    {
        cout << message;
    }
    virtual ~ProgramError() = default;
};

class Error : public ProgramError
{
public:
    Error() : ProgramError("Oshibka pamati") {}
};

class MathError : public ProgramError
{
public:
    MathError() : ProgramError("Mat oshibka") {}
};

class zError : public MathError
{
public:
    zError() : MathError()
    {
        message = "Delenie na nol'";
    }
};

class oError : public ProgramError
{
public:
    oError() : ProgramError("Perepolnenie") {}
};

template <typename T>
class Arr
{
private:
    vector<T*> pointers;
public:
    ~Arr()
    {
        for (auto ptr : pointers)
        {
            delete ptr;
        }
    }

    void add(T* ptr) {
        pointers.push_back(ptr);
    }

    T* operator[](size_t index)
    {
        if (index >= pointers.size())
        {
            throw out_of_range("Index vihodit za granitsy massiva");
        }
        return pointers[index];
    }

    size_t size() const
    {
        return pointers.size();
    }
};
class Test
{
private:
    string name;
public:
    Test(const string& n) : name(n) {}
    void display() const
    {
        cout << name;
    }
};
void check(int value)
{
    if (value < 0)
    {
        throw runtime_error("Otritsatel'noe znachenie ne dopuskaetsya");
    }
    if (value > 1000)
    {
        throw runtime_error("Slishkom bol'shoe znachenie");
    }
    cout << "Znachenie " << value << " korrektno" << endl;
}

int main()
{
    Arr<ProgramError> errors;
    errors.add(new Error());
    errors.add(new MathError());
    errors.add(new zError());
    errors.add(new oError());

    Arr<Test> tests;
    tests.add(new Test("Test1"));
    tests.add(new Test("Test2"));
    tests.add(new Test("Test3"));

    try
    {
        cout << "Rabota operatora []:" << endl;
        cout << "errors[0]: "; errors[0]->print(); cout << endl;
        cout << "errors[1]: "; errors[1]->print(); cout << endl;
        cout << "tests[0]: "; tests[0]->display(); cout << endl;
        cout << "tests[2]: "; tests[2]->display(); cout << endl;
        cout << "\nProverka nevalidnogo indexa:" << endl;
        cout << "errors[10]: "; errors[10]->print(); cout << endl;
    }
    catch (const out_of_range& e)
    {
        cout << "Poymano out_of_range: " << e.what() << endl;
    }
    cout << "\nObrabotka runtime_error" << endl;
    try
    {
        cout << "Proverka znacheniya 500: ";
        check(500);
        cout << "Proverka znacheniya -5: ";
        check(-5);
    }
    catch (const runtime_error& e)
    {
        cout << "Poymano runtime_error: " << e.what() << endl;
    }
    try
    {
        cout << "Proverka znacheniya 2000: ";
        check(2000);
    }
    catch (const runtime_error& e)
    {
        cout << "Poymano runtime_error: " << e.what() << endl;
    }
    cout << "\nProgramma zavershena" << endl;
    cout << "Pamyat' osvobozhdena" << endl;
    return 0;
}
