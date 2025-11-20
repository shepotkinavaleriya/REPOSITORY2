#include <iostream>
using namespace std;

class massiv
{
private:
    int* arr;
    int size;

public:
    massiv(int n) : size(n)
    {
        arr = new int[size];
    }
    ~massiv()
    {
        delete[] arr;
    }
    void zapmassiv()
    {
        for (int i = 0; i < size; i++)
        {
            cout << "Введите элемент: ";
            cin >> arr[i];
        }
    }
    void rabmassiv()
    {
        cout << "\nСодержимое массива:" << endl;
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << endl;
        }

        int* nachadress = arr;
        cout << "\nАдрес начала массива: " << nachadress << endl;
        cout << "Вывод:" << endl;
        for (int i = 0; i < size; i++)
        {
            int* address = &arr[i];
            ptrdiff_t distance = address - nachadress;
            cout << " расстояние " << arr[i] << " числа от начала = " << distance << " элементов" << endl;
        }
    }
};

int main()
{
    setlocale(LC_ALL, "ru");
    int n;
    cout << "Введите размер массива: ";
    cin >> n;
    massiv processor(n);
    processor.zapmassiv();
    processor.rabmassiv();
    return 0;
}
