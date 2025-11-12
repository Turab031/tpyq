#include <bits/stdc++.h>
using namespace std;
int solve(int i, int j)
{
    return (j * (j + 1) / 2)-(i*(i-1)/2);
}
int main()
{

    int i, j;
    cin >> i >> j;
    if (i >= j || i < 0 || j >= 10000)
    {
        cout << "invalid input" << endl;
    }
    else
    {
        cout << solve(i, j);
    }
    return 0;
}