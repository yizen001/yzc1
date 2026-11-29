#include <bits/stdc++.h>
using namespace std;
int n,a[200005];
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n,greater<int>());
    a[n]=1000000005;
    for(int i=0;i<n;i++){
        if(a[i]!=a[i+1]){
            cout<<a[i+1]<<endl;
            return 0;
        }
    }
}
