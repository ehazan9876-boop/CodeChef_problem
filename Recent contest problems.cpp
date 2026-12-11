#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,x=0,y=0;
    cin>>a;
    string arr[a];
    for(int i=0; i<a; i++){
        cin>>arr[i];
        if(arr[i]=="START38"){
            x++;
        }
        else if(arr[i]=="LTIME108"){
            y++;
        }
    }
cout<<x<<" "<<y<<endl;

}




return 0;
}
