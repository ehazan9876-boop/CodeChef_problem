#include<bits/stdc++.h>
using namespace std;
int main(){
int n,one=0;
cin>>n;
int arr[n];

for(int i=0; i<n; i++){
    cin>>arr[i];
    if(arr[i]==1){
        one++;
    }
}
if(one>0){
    cout<<"HARD"<<endl;
}
else{
    cout<<"EASY"<<endl;
}


return 0;
}


