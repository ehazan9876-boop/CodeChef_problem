#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b,c,jor=0,bijor=0,jor2=0,bijor2=0;
    cin>>a>>b;
    if(a==b || b==1){
        cout<<"YES"<<endl;
    }
    else if(a>b){
            if(b%2==0){
                jor++;
            }
            else{
                bijor++;
            }
        c=a-b;
        if(c%2==0){
            jor2++;
        }
        else{
            bijor2++;
        }
        if(jor==jor2 || bijor==bijor2 || bijor==1){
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
