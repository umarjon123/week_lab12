#include <iostream>
using namespace std;

void swapArrays(int* arr1, int* arr2, int size)
{
    int* p1 = arr1;
    int* p2 = arr2;

    for (int i = 0; i < size; i++)
    {
        int temp = *p1;
        *p1 = *p2;
        *p2 = temp;

        p1++;
        p2++;
    }
}

int main()
{
    int size;
    cin >> size;

    int* a1 = new int[size];
    int* a2 = new int[size];

    for (int i = 0; i < size; i++)
        cin >> a1[i];

    for (int i = 0; i < size; i++)
        cin >> a2[i];

    swapArrays(a1, a2, size);

    for (int i = 0; i < size; i++)
        cout << a1[i] << " ";
    cout << endl;

    for (int i = 0; i < size; i++)
        cout << a2[i] << " ";

    delete[] a1;
    delete[] a2;

    return 0;
}
