#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b,c,d;
    cin>>a>>b>>c;
    if(a>b && a>c){
        d = b+c;
        if(a>d){
            cout<<"YES"<<endl;
        }
        else{
        cout<<"NO"<<endl;
    }
    }
    else if(b>a && b>c){
        d = a+c;
        if(b>d){
            cout<<"YES"<<endl;
        }
        else{
        cout<<"NO"<<endl;
    }
    }
    else if(c>a && c>b){
        d = a+b;
        if(c>d){
            cout<<"YES"<<endl;
        }
        else{
        cout<<"NO"<<endl;
    }
    }
    else{
        cout<<"NO"<<endl;
    }


}



return 0;
}
