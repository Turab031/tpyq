// #include<bits/stdc++.h>
// using namespace std;
// char solve(char arr[],int n){
//     unordered_map<char,int>mp;
//     for(int  i=0;i<n;i++){
//         mp[arr[i]]++;
//     }
//     char ans;
//     for( int i=0;i<n;i++){
//         if(mp[arr[i]]%2!=0){
//             ans = arr[i];
//             break;

//         }
       
//     }
//     return ans;




// }
// int main(){
//     int n;
//     cin>>n;
//     char arr[n];
//     for(int i =0;i<n;i++){
//         cin>>arr[i];
//     }
//     cout<<solve(arr,n)<<endl;
//     return 0;
// }


// xor method
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n ;
    cin>>n;
    char arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    char ans;


    for(int i=0;i<n;i++){
        ans = ans^arr[i];

    }
    cout<<ans;

    return 0;
}