#include<bits/stdc++.h>
using namespace std;
string a[1001];
int n;
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=n-1;i>=0;i--) cout<<a[i]<<endl;
    return 0;
}