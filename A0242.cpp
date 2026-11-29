#include<iostream>
using namespace std;
int m,n,c;
int main(){
    cin>>m>>n;
    int a[m][n];
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            if(i==0) c+=a[i][j];
            else if(i==m-1) c+=a[i][j];
            else if(j==0) c+=a[i][j];
            else if(j==n-1) c+=a[i][j];
        }
    }
    cout<<c;
    return 0;
}