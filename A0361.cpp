#include<bits/stdc++.h>
using namespace std;
double a=1,b=3;
int n;
int main(){
    cin>>n;
    int d=1;
    double c[n];
    for(int i=0;i<n;i++) {
        c[i]=a/b;
        a+=d;
        b+=2;
        d++;
    }

    a=0;
    b=0;
    d=0;

    for(int i=0;i<n;i++) a+=c[i];

    for(int i=0;i<n;i++) cout<<c[i]<<" ";
    cout<<endl<<a<<endl;
    sort(c,c+n,greater<double>());
    for(int i=0;i<n;i++) cout<<c[i]<<" ";
    return 0;
}