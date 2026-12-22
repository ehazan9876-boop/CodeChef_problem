#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b;
    cin>>a>>b;
    int arr[a];
    for(int i=0; i<a; i++){
        cin>>arr[i];
        if(arr[i]<=b){
            cout<<1;
            b=b-arr[i];
        }
        else{
            cout<<0;
        }
    }
    cout<<endl;



}



return 0;
}
