#include <iostream>
using namespace std;
void power(double* n, const int* p)
{
    double base = *n;
    int exp = *p;

    double result = 1;

    for (int i = 0; i < exp; i++)
        result *= base;

    *n = result;
}
int main()
{
    double n;
    int p;

    cin >> n >> p;

    power(&n, &p);

    cout << n;

    return 0;
}