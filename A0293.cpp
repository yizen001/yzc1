#include<bits/stdc++.h>
using namespace std;
int n;
int a[200005],b[200005];
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    a[n+1]=1000000005;
    for(int i=0;i<n;i++) if(a[i]!=a[i+1]) cout<<a[i]<<endl;
    return 0;
}