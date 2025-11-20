#include <iostream>
#include <string>

using namespace std;

class Publication 
{
protected:
    string title;
    float price;

public:
    Publication() : title(""), price(0.0f) {}

    virtual ~Publication() {}

    virtual void getdata() 
    {
        cout << "vvedite nazvanie: ";
        getline(cin, title);
        cout << "vvedite ceny: ";
        cin >> price;
        cin.ignore();
    }

    virtual void putdata() const 
    {
        cout << "title: " << title << endl;
        cout << "price: " << price << " rub." << endl;
    }
};

class Book : public Publication 
{
private:
    int pages;

public:
    Book() : pages(0) {}

    void getdata() override
    {
        Publication::getdata();
        cout << "vvedite kol-vo stranic: ";
        cin >> pages;
        cin.ignore();
    }

    void putdata() const override 
    {
        cout << "kniga" << endl;
        Publication::putdata();
        cout << "kol-vo stranic: " << pages << endl;
    }
};

class Type : public Publication 
{
private:
    float time;

public:
    Type() : time(0.0f) {}

    void getdata() override 
    {
        Publication::getdata();
        cout << "vvedite vremya zapisi: ";
        cin >> time;
        cin.ignore();
    }

    void putdata() const override 
    {
        cout << "aydio" << endl;
        Publication::putdata();
        cout << "vremya zapisi: " << time << " min." << endl;
    }
};

void proverka() 
{
    Book book;
    Type audio;

    cout << "\nkniga" << endl;
    book.getdata();

    cout << "\naydio" << endl;
    audio.getdata();

    
    cout << "\nproverit' korektnost'" << endl;
    book.putdata();
    audio.putdata();
}

int main() 
{
    proverka();
    return 0;
}
