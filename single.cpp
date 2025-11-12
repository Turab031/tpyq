#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    vector<int> nums;
    int num;
    while (ss >> num)
    {
        nums.push_back(num);
    }
    int single  =0;
    int n = nums.size();
    for(int i =0;i<n;i++){
        single^=nums[i];
    }
    cout<<single<<endl;
   

    return 0;
}