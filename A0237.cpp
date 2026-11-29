#include<iostream>
using namespace std;
int m,n,t,c,d,a[101][101],b[101];
int main(){
    cin>>m>>n;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }
    cin>>t;
    for(int i=0;i<t;i++) {
        cin>>c>>d;
        b[i]=a[c-1][d-1];
    }
    for(int i=0;i<t;i++) cout<<b[i]<<endl;
    return 0;
}