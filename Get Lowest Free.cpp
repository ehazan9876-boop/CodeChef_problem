#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b,c,x;
    cin>>a>>b>>c;

    if(a<b && a<c){
        x=a;
    }
    else if(b<a && b<c){
        x=b;
    }
    else{
        x=c;
    }
    int sum = (a+b+c)-x;
    cout<<sum<<endl;

}




return 0;
}
