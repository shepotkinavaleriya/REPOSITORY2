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
class arr
{
private:
    vector<T*> pointers;
public:
    ~arr()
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

int main()
{
    arr<ProgramError> errors;
    errors.add(new Error());
    errors.add(new MathError());
    errors.add(new zError());
    errors.add(new oError());

    arr<Test> tests;
    tests.add(new Test("Test1"));
    tests.add(new Test("Test2"));
    tests.add(new Test("Test3"));

    try
    {

        cout << "Validnie indexi:" << endl;
        cout << "errors[0]: "; errors[0]->print(); cout << endl;
        cout << "errors[1]: "; errors[1]->print(); cout << endl;
        cout << "tests[0]: "; tests[0]->display(); cout << endl;
        cout << "tests[2]: "; tests[2]->display(); cout << endl;


        cout << "\nindex isklyuchenie:" << endl;
        cout << "errors[10]: "; errors[10]->print(); cout << endl;

    }
    catch (const out_of_range& e)
    {
        cout << "Isklyuchenie: " << e.what() << endl;
    }
    cout << "\nProgramma zavershena" << endl;
    cout << "Pamyat' osvobozhdena" << endl;

    return 0;
}
