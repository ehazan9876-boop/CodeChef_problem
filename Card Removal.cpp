#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a;
    cin>>a;
    int arr[a];
    for(int i=0; i<a; i++){
        cin>>arr[i];
    }
    int maxi=0;
    for(int i=0; i<a; i++){
        int counts=0;
        for(int j=0; j<a; j++){
            if(arr[i]==arr[j]){
                counts++;
            }
        }
        if(counts>maxi){
            maxi=counts;
        }
    }
    cout<<a-maxi<<endl;
}
return 0;
}
