#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
        int a,b,c=0,d=0,e=0;
        cin>>a>>b;
        int arr[a];
        for(int i=0; i<a; i++){
            cin>>arr[i];
            if(d==0){
                c=c+arr[i];
            c=c-b;
            if(c<0){
                e=i+1;
            d=1;

        }
            }

        }
        if(d==0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO "<<e<<endl;
        }


}



return 0;
}

