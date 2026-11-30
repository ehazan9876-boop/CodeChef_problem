#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b,c,x;
    cin>>a>>b>>c;
    int sub = a-b;
    if(sub<0){
        x = sub*(-1);
    }
    else{
        x = sub;
    }

    if(x%c==0){
        cout<<x/c<<endl;
    }
    else{
        cout<<(x/c)+1<<endl;
    }
}




return 0 ;
}
