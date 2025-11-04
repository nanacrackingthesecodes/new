#include <iostream>
using namespace std;

int main()
{
    int size = 5;
    int* arr = new int[size]{1, 2, 3, 4, 5};

    cout << "Исходный массив: ";
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;

    int newValue = 200;
    int* newArr = new int[size + 1];
    newArr[0] = newValue;
    for (int i = 0; i < size; i++)
    {
        newArr[i + 1] = arr[i];
    }
    delete[] arr;
    arr = newArr;
    size++;
    cout << "Новый массив: ";
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
    delete[] arr;
    return 0;
}
