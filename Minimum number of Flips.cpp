#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
int a,sum=0;
cin>>a;
int arr[a];
for(int i=0; i<a;i++){
    cin>>arr[i];
    sum = sum + arr[i];
}

int x;
if(sum<0){
    x = sum*-1;
}
else{
    x = sum;
}


if(x == 0){
    cout<<0<<endl;
}
else if(x%2==0){
    cout<<x/2<<endl;
}
else{
    cout<<-1<<endl;
}


}




return 0;
}
