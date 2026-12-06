#include<iostream>
using namespace std;
int n,b;
int main(){
    cin>>n;
    int a[n+1];
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(a[i]%10+a[j]%10==10) b++;
        }
    }
    cout<<b;
    return 0;
}