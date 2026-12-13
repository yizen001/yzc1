#include<bits/stdc++.h>
using namespace std;
string a[1001];
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    string b;
    cin>>b;
    for(int i=0;i<n;i++) if(a[i]!=b) cout<<a[i]<<"\n";
    return 0;
}