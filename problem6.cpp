#include <iostream>
using namespace std;

bool is_in(const int* arr1, const int* arr2, int size1, int size2)
{
    const int* p1 = arr1;
    const int* p2 = arr2;


    for (int i = 0; i < size1; i++)
    {
        bool found = false;
        p2 = arr2;


        for (int j = 0; j < size2; j++)
        {
            if (*p1 == *p2)
            {
                found = true;
                break;
            }
            p2++;
        }

        if (!found)
            return false;

        p1++;
    }

    return true;
}

int main()
{
    int size1, size2;


    cin >> size1;
    int *a1 = new int[size1];
    for (int i = 0; i < size1; i++)
        cin >> a1[i];


    cin >> size2;
    int *a2 = new int[size2];
    for (int i = 0; i < size2; i++)
        cin >> a2[i];

    cout << is_in(a1, a2, size1, size2);

    delete[] a1;
    delete[] a2;

    return 0;
}
