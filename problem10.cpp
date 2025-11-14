#include <iostream>
#include <vector>
using namespace std;

int singleNum(vector<int>& vec)
{
    int result = 0;

    for (int x : vec)
        result ^= x;
    return result;
}

int main()
{
    vector<int> v;
    int t;


    while (cin >> t)
    {
        v.push_back(t);
    }

    cout << singleNum(v);

    return 0;
}
