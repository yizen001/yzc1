#include<bits/stdc++.h>
using namespace std;
int n,b;
string a[201];
int main(){
    cin>>n;
    for(int i=0;i<2*n-1;i++) {
        cin>>a[i];
    }
     for(int i=0;i<2*n-1;i++) {
         b=0;
         for(int j=0;j<=2*n-1;j++) {
             if(a[i]==a[j]) b++;
         }
         if(b!=2) {
             cout<<a[i];
             break;
         }
    }
    return 0;
}