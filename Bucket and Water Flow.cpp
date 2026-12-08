
#include<bits/stdc++.h>
using namespace std;
int main(){

int n;
cin>>n;
while(n--){
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int into = c*d;
    int sum = a+into;
    if(sum>b){
        cout<<"overFlow"<<endl;
    }
    else if(sum==b){
        cout<<"filled"<<endl;
    }
    else{
        cout<<"Unfilled"<<endl;
    }



}

return 0;
}
