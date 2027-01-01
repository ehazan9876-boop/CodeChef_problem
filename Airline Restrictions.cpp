#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
        int a,b,c,d,e;
        cin>>a>>b>>c>>d>>e;
       if(d>=a+b && c<=e || d>=b+c && a<=e || d>=c+a && b<=e){
        cout<<"YES"<<endl;
       }

        else{
                    cout<<"NO"<<endl;
                }


}



return 0;
}
