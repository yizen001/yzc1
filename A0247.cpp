#include<iostream>
using namespace std;
int m,n,a[100][100];
int main(){
    cin>>m>>n;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[j][i];
        }
    }
    for(int j=0;j<n;j++) {
        for(int i=m-1;i>=0;i--) {
            cout<<a[j][i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}