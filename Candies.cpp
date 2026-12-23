#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,c=0,d=0;
    cin>>a;
    int b = a*2;
    int arr[b];
    for(int i=0; i<b; i++){
        cin>>arr[i];
    }
    for(int i=0; i<b; i++){
        for(int j=0; j<b; j++){
            if(arr[i]==arr[j]){
                c++;
            }
        }
        if(c>2){
            cout<<"NO"<<endl;
            break;
        }
        else{
            c=c-c;
            d++;
        }
    }
    if(d==b){
        cout<<"YES"<<endl;
    }
}




return 0;
}
