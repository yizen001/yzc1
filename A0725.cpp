#include<iostream>
using namespace std;
int n,a[1005],b[105],c=0;
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>b[i];
    for(int i=0;i<n;i++) a[b[i]]++;
    for(int i=0;i<1005;i++) if(a[i]!=0) c++;
    cout<<c<<endl;
    for(int i=0;i<1005;i++) if(a[i]!=0) cout<<i<<" ";
    return 0;
}