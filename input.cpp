#include<bits/stdc++.h>
using namespace std;
int main(){
    // size of array is given
    // int n;
    // cin>>n;
    
    // int arr[n];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }
    // for(int a:arr){
    //     cout<<a<<" ";
    // }

    vector<int>arr;
    int n ;
    cin>>n;
    for(int i =0;i<n;i++){
        int num ;
        cin>>num;
        arr.push_back(num);
    }

    for(int a: arr){
        cout<<a<<" ";
    }
    return 0;
}