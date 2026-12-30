#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,c,counts=0;
    cin>>a;
    string b;
    cin>>b;
    for(int i=0; i<a; i++){
        if(b[i]>'0'){
            counts++;
        }
    }
    if(counts==a){
        cout<<1<<endl;
    }
    else if(counts==0){
        cout<<0<<endl;
    }
    else if(a>2 && a%2==0){
        c=(a-counts)+1;
        if(c<counts){
            cout<<c<<endl;
        }
        else{
            cout<<counts<<endl;
        }
    }
    else{
        c=(a-counts)+1;
        if(c<counts){
            cout<<c<<endl;
        }
        else{
            cout<<counts<<endl;
        }
    }
}



return 0;
}
