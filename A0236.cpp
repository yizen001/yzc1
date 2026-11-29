#include<bits/stdc++.h>
using namespace std;
int m,n,a[100][100];
int main(){
    cin>>m>>n;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }
    for(int i=m-1;i>=0;i--) {
        for(int j=0;j<n;j++) {
            cout<<setw(5)<<a[i][j];
        }
        cout<<endl;
    }
    return 0;
}