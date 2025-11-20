#include <iostream>
#include <string>

using namespace std;

class Sales
{
protected:
    float sales[1];

public:
    Sales()
    {
        for (int i = 0; i < 1; i++)
        {
            sales[i] = 0.0f;
        }
    }

    void SalesA()
    {
        cout << "vvedite prodaji:" << endl;
        for (int i = 0; i < 1; i++)
        {
            cout << "mesyac " << (i + 1) << ": ";
            cin >> sales[i];
        }
        cin.ignore();
    }

    void SalesB() const
    {
        cout << "prodaji: ";
        for (int i = 0; i < 1; i++)
        {
            cout << sales[i];
            if (i < 1) cout << ", ";
        }
        cout << " rub." << endl;
    }
};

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
        cout << "price: " << price << " rub" << endl;
    }
};

class Book : public Publication, public Sales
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
        Sales::SalesA();
    }

    void putdata() const override
    {
        cout << "kniga" << endl;
        Publication::putdata();
        cout << "kol-vo stranic: " << pages << endl;
        Sales::SalesB();
    }
};

class Type : public Publication, public Sales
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
        Sales::SalesA();
    }

    void putdata() const override
    {
        cout << "audio" << endl;
        Publication::putdata();
        cout << "vremya zapisi: " << time << " min." << endl;
        Sales::SalesB();
    }
};

void proverka()
{

    Book book;
    Type audio;

    cout << "\nkniga:" << endl;
    book.getdata();

    cout << "\naudio:" << endl;
    audio.getdata();

    cout << "\nproverka korrektnosti" << endl;
    book.putdata();
    audio.putdata();
}

int main()
{
    proverka();
    return 0;
}
