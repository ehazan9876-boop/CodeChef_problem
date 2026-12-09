#include<bits/stdc++.h>
using namespace std;
int main(){
int n,sub;
cin>>n;
while(n--){
    int a;
    cin>>a;
    int arr[a];
    for(int i=0; i<a; i++){
        cin>>arr[i];
    }
    for(int i= a-1; i>=0; i--){
        if(arr[i]!=0){
            cout<<i<<endl;
            break;
        }
    }
}



return 0;
}

