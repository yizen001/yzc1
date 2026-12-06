#include<bits/stdc++.h>
using namespace std;
int a[10],b[10],c,d=0,e=0;
int main(){
    for(int i=0;i<10;i++) {
        cin>>c;
        if(c%2==0) {
            a[d]=c;
            d++;
        }
        else {
            b[e]=c;
            e++;
        }
    }
    sort(a,a+d);
    sort(b,b+e,greater<int>());
    for(int i=0;i<e;i++) cout<<b[i]<<" ";
    for(int i=0;i<d;i++) cout<<a[i]<<" ";
    return 0;
}