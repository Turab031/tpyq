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

    // vector<int>arr;
    // int n ;
    // cin>>n;
    // for(int i =0;i<n;i++){
    //     int num ;
    //     cin>>num;
    //     arr.push_back(num);
    // }

    // for(int a: arr){
    //     cout<<a<<" ";
    // }

    // size not given 
    // string s;
    // getline(cin,s);
    // // cout<<s<<" ";
    // stringstream ss(s);
    // vector<int>arr;
    // int num;
    // while(ss>>num){
    //     arr.push_back(num);
    // }
    // for(int a:arr){
    //     cout<<a<<" ";
    // }


    //  for coma separated value

    // string s;
    // getline(cin,s);

    // stringstream ss(s);
    // int num;
    // string temp;
    // vector<int>arr;
    // while(getline(ss,temp,',')){
    //     int num = stoi(temp);
    //     arr.push_back(num);


    // }

    // ip of int and string

    int n;
    cin>>n;
    cin.ignore();
    string s;
    getline(cin,s);
    cout<<n<<" "<<s<<endl;

    return 0;
}