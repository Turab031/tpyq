#include<bits/stdc++.h>
using namespace std;

int main(){
    int r,c;
    cin>>r>>c;
    int maxi_idx =-1;
    int maxi=0;

    int arr[r][c];
    for(int i=0;i<r;i++){
        int count =0;
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
            if(arr[i][j]==1){
                count++;
            }
        }
        if(maxi<count){
            maxi = count;
            maxi_idx = i;


        }
       

    }
    cout<<maxi_idx+1<<endl;

    

    return 0;

}