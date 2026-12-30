#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,d=0;
    cin>>a;
    string b;
    cin>>b;
    for(int i=0; i<a; i++){
           int counts=0;
        for(int j=0; j<a; j++){
            if(b[i]==b[j]){
                counts++;
            }
        }
        if(counts%2==0){
            counts=counts-counts;
        }
    else{
        d++;
    }
    }
    if(d>0){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }

}
return 0;
}
