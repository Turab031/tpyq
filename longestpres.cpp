#include <bits/stdc++.h>
using namespace std;
int main()
{
    // string line;
    // getline(cin, line);

    // stringstream ss(line);
    // string word;

    // vector<string> arr;
    // while (ss >> word)
    // {
    //     arr.push_back(word);
    // }

    string line;
    getline(cin,line);
    stringstream ss(line);
    string word;
    vector<string>arr;
    while(ss>>word)
    {
        arr.push_back(word);

    }


    // string ans;
    // sort(arr.begin(),arr.end());
    // int n = arr.size();
    // string first = arr[0];
    // string last = arr[n-1];

    // for(int i =0;i<first.length();i++){
    //     if(first[i]!=last[i]){
    //         break;
    //     }
    //     ans+=first[i];
    // }
    // cout<<ans<<endl;
    string ans;
    sort(arr.begin(),arr.end());
    int n = arr.size();
    string first = arr[0];
    string last = arr[n-1];

    for(int i=0;i<first.length();i++){
        if(first[i]!=last[i]){
            break;
        }
        ans+=first[i];

    }
    cout<<ans<<endl;


    return 0;
}

//  flower flo flight
// op->fl