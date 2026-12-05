#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b,c,x=2,counts=1;
    cin>>a>>b>>c;
        while(a!=x){
                x = x*2;
          counts++;
        }
int fst = counts*b;
int sec = (counts-1)*c;
cout<<fst+sec<<endl;



}




return 0;
}
