#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int> &v)
{
    int carry = 1;
    for (int i = v.size() - 1; i >= 0; i--)
    {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
    }

    if (carry == 1)
        v.insert(v.begin(), 1);

    return v;
}

int main()
{
    vector<int> v;
    int d;


    while (cin >> d)
    {
        v.push_back(d);
    }

    addOne(v);


    for (int x : v)
        cout << x;

    return 0;
}
