#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size)
{
    const double* p1 = arr1;
    const double* p2 = arr2;
    double* ps = sum;


    for (int i = 0; i < size; i++)
    {
        *ps = *p1 + *p2;
        ps++;
        p1++;
        p2++;
    }
}

int main()
{
    int size;
    cin >> size;

    double* a1 = new double[size];
    double* a2 = new double[size];
    double* s  = new double[size];

    for (int i = 0; i < size; i++)
        cin >> a1[i];

    for (int i = 0; i < size; i++)
        cin >> a2[i];

    sumArrays(a1, a2, s, size);

    for (int i = 0; i < size; i++)
        cout << s[i] << " ";

    delete[] a1;
    delete[] a2;
    delete[] s;

    return 0;
}
