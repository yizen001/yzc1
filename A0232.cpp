#include<bits/stdc++.h>
using namespace std;
int n,a[105];
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    for(int i=0;i<n;){
        int j=i;
        while(j<n && a[j]==a[i]) j++;
        printf("%d %d\n",a[i],j-i);
        i=j;
    }
    return 0;
}