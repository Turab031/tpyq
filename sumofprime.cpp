#include<bits/stdc++.h>
using namespace std;
bool prime(int num){
    if(num<1)return false;

    for(int i =2;i*i<num;i++){
        if(num%i==0)return false;
    }
    return true;
}
int solve(int n){
    int sum =0;
    int count =0;
    for(int num =2;count<n;num++){
        if(prime(num)){
            sum +=num;
            count++;

        }
    }
    return sum;
}
int main(){
    int n;
    cin>>n;
    int ans = solve(n);
    cout<<ans<<endl;

    return 0;

}