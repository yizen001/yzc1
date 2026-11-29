#include <bits/stdc++.h>
using namespace std;
int n,b[1005];
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        b[a]++;
    }
    int m=0;
    for(int i=1;i<=1000;i++) if(b[i]>0) m++;
    cout<<m<<endl;
    for(int i=1; i<=1000;i++) if(b[i]>0) cout<<i<<' '<<b[i]<<endl;
    return 0;
}