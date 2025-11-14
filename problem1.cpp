#include <iostream>
using namespace std;

void getGrades(float *ptr, float arr[])
{
    float grade;
    ptr = arr;
    cout << "Enter the results of 10 midterm grades:\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "Student " << i + 1 << ": ";
        cin >> grade;


        *ptr = grade * 0.30;


        ptr++;
    }
}

void printGrades(float *ptr, float arr[])
{

    ptr = arr + 10;


    ptr--;

    cout << "\nPrinting results in reverse order:\n";

    for (int i = 10; i > 0; i--)
    {
        cout << "Student " << i << ": " << *ptr << endl;
        ptr--;
    }
}

int main()
{
    float arr[10];
    float *ptr;

    getGrades(ptr, arr);
    printGrades(ptr, arr);

    return 0;
}
