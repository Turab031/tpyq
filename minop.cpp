#include <bits/stdc++.h>
using namespace std;
int solve(int p, int q, int r)
{
    if (p == q && q == r)
    {
        return 0;
    }

    vector<int> arr = {p, q, r};
    int step = 0;
    sort(arr.begin(), arr.end());

    while (true)
    {
        // now sorted so small value in begin so substract -1;
        arr[0] += 1;
        arr[1] += 1;
        arr[2] -= 1;

        step++;
        if (arr[0] == arr[1] and arr[1] == arr[2])
        {
            return step;
        }

        sort(arr.begin(), arr.end());

        if ((arr[0] == arr[1] && arr[1] + 1 == arr[2]) || (arr[1] == arr[2] && arr[0] + 1 == arr[1]))
        {
            return -1;
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int p, q, r;
        cin >> p >> q >> r;
        cout << solve(p, q, r);
    }
    return 0;
}