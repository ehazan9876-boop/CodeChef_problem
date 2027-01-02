#include <bits/stdc++.h>
using namespace std;

int main() {
   int n;
   cin>>n;
   while(n--){
    int a;
    cin>>a;

    int even = a/2;
    int odd = (a+1)/2;
    int ans = 2*odd*even;
    cout<<ans<<endl;
   }

    return 0;
}

