#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n--){
    int a1,a2,a3,b1,b2,b3,x1,x2,y1,y2;
    cin>>a1>>a2>>a3>>b1>>b2>>b3;
    if(a1>=a2 && a1>=a3){
        x1 = a1;
    }
    else if(a2>=a1 && a2>=a3){
        x1 = a2;
    }
    else{
 x1 = a3;
    }


    if(a1>=a2 && a1<=a3 || a1<=a2 && a1>=a3){
        x2 = a1;
    }
    else if(a2>=a1 && a2<=a3 || a2<=a1 && a2>=a3){
        x2 = a2;
    }
    else{
       x2 = a3;
    }

int sum1 = x1+x2;





    if(b1>=b2 && b1>=b3){
        y1 = b1;
    }
    else if(b2>=b1 && b2>=b3){
        y1 = b2;
    }
    else{
 y1 = b3;
    }


    if(b1>=b2 && b1<=b3 || b1<=b2 && b1>=b3){
        y2 = b1;
    }
    else if(b2>=b1 && b2<=b3 || b2<=b1 && b2>=b3){
        y2 = b2;
    }
    else{
       y2 = b3;
    }

int sum2 = y1+y2;



if(sum1>sum2){
    cout<<"Alice"<<endl;
}
else if(sum1<sum2){
    cout<<"Bob"<<endl;
}
else{
     cout<<"Tie"<<endl;
}

}






return 0;
}
