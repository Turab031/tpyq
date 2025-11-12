#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n;
    cin>>n;

    unordered_map<string,int>mp;
    mp["mon"]=6;
    mp["tue"]=5;
    mp["wed"]=4;

    mp["thur"]=3;
    mp["fri"]= 2;
    mp["sat"]=1;
    mp["sun"]= 0;
    int ans =0;


    if(n-mp[s]>1){
        ans= 1+(n-mp[s])/7;

    }
    cout<<ans<<endl;




    return 0;

}