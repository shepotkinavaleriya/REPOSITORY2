#include <iostream>
using namespace std;

class massiv
{
private:
    short* arr; 
    int size; 

public:
    massiv(int n) : size(n)
    {
        arr = new short[size]; 
    }
    ~massiv()
    {
        delete[] arr;
    }

    void zapmassiv()
    {
        for (int i = 0; i < size; i++)
        {
            cout << "Введите число: ";
            cin >> arr[i];
        }
    }

    void rabmassiv()
    {
        cout << "\nМассив:" << endl;
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << endl;
        }

        short* adr = arr;
        cout << "\nАдрес начала массива: " << adr << endl;
        cout << "Вывод:" << endl;
        for (int i = 0; i < size; i++)
        {
            short* eadr = &arr[i];
            ptrdiff_t rast = eadr - adr;

            cout << " Расстояние " << arr[i] << " числа от начала = " << rast << " элементов" << endl;
        }
    }
};

int main()
{
    setlocale(LC_ALL, "ru");
    massiv processor(10);
    processor.zapmassiv();
    processor.rabmassiv();
    return 0;
}
