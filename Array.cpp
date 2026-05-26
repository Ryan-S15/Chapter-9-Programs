#include <iostream>
using namespace std;

int *allocateArray(int size)
{
    int *arr = new int[size];
    return arr;
}

int main()
{
    int size;

    cout << "Enter array size: ";
    cin >> size;

    int *numbers = allocateArray(size);

    for (int i = 0; i < size; i++)
    {
        numbers[i] = i + 1;
    }

    for (int i = 0; i < size; i++)
    {
        cout << numbers[i] << " ";
    }

    delete [] numbers;
    return 0;
}
