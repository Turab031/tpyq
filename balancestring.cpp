#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int n= s.length();
    int chash = 0;
    int cstar =0;
    for(int i =0;i<n;i++){
        if(s[i] =='*'){
            cstar++;
        }else{
            chash++;
        }

    }
    cout<<cstar-chash<<endl;

    return 0;
}