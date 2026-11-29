#include<iostream>
using namespace std;
int a[100][100],m,n,max1,m1,n1;
int main(){
    cin>>m>>n;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
            if(a[i][j]>max1) {
                max1=a[i][j];
                m1=i;
                n1=j;
            }
        }
    }
    cout<<m1+1<<" "<<n1+1<<endl;
    return 0;
}