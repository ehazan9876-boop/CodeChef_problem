#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b=0;
    cin>>a;
    if(a==1){
        cout<<"no"<<endl;
    }
    else{
        for(int i=1; i<=a; i++){
        if(a%i==0){
            b++;
        }

    }
    }
    if(b>2){
            cout<<"no"<<endl;
        }
        else{
            cout<<"yes"<<endl;
        }

}




return 0;
}
