#include<bits/stdc++.h>
using namespace std;
int main(){
int n,counts=0,x=0;
cin>>n;
int arr[n];
for(int i=0; i<n; i++){
    cin>>arr[i];
    if(arr[i]% 2==0){
        counts++;
    }
    else{
        x++;
    }


}
 if(counts>x){
        cout<<"READY FOR BATTLE"<<endl;
    }
    else{
         cout<<"NOT READY"<<endl;
    }

return 0;
}
