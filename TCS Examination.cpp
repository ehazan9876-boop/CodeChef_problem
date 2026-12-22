#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
int a,b,c;
cin>>a>>b>>c;
int d,e,f;
cin>>d>>e>>f;

int sum1 = a+b+c;
int sum2 = d+e+f;

if(sum1>sum2){
    cout<<"DRAGON"<<endl;
}
else if(sum1<sum2){
    cout<<"SLOTH"<<endl;
}
else if(sum1==sum2){
    if(a>d){
        cout<<"DRAGON"<<endl;
    }
    else if(a<d){
        cout<<"SLOTH"<<endl;
    }
    else if(a==d){
        if(b>e){
        cout<<"DRAGON"<<endl;
    }
    else if(b<e){
        cout<<"SLOTH"<<endl;
    }
    else{
    cout<<"TIE"<<endl;
}
    }

}


}



return 0;
}

