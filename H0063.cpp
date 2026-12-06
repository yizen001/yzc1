#include <bits/stdc++.h>
using namespace std;
int n,a[105];
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n,greater<int>());
    for(int i=0;i<n;i++) if(i==0||a[i]!=a[i - 1]) cout << a[i] << endl;
    return 0;
}
