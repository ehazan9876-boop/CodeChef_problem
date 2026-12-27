#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a,b,c=0,d=0,fst=0,sec=0;
    cin>>a>>b;
        for(int i=1; ; i++){
            if(i%2!=0){
                c=c+i;
                if(c>a){
                    cout<<"Bob"<<endl;
                    break;
                }
            }
            else{
                d=d+i;
                 if(d>b){
                    cout<<"Limak"<<endl;
                    break;
                }
            }

        }

}




return 0;
}
