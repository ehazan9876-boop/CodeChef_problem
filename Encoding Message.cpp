#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
        int a;
        string b;
        cin>>a>>b;
        if(a%2==0){
                for(int i=0; i<a; i++){
                swap(b[i],b[i+1]);
                i++;
        }
        }
        else{
                  for(int i=0; i<a-1; i++){
                    swap(b[i],b[i+1]);
                    i++;
        }
        }

        for(int i=0; i<a;i++){
            b[i]= 'z'-(b[i]-a);
        }
        cout<<b<<endl;

}




return 0;
}
