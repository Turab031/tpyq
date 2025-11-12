#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,j,m,p;
    cin>>n>>k>>j>>m>>p;
    int eat_banana = m/k;
    int rem_banana = m%k;

    int eat_pea = p/j;
    int rem_pea = p%j;
    int left_monkey = n-(eat_banana+eat_pea);
    if(rem_banana!=0 || rem_pea!=0){
        left_monkey--;
    }
    cout<<left_monkey<<endl;
    return 0;

}