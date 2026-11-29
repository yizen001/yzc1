#include<bits/stdc++.h>
using namespace std;
double m,n,a[100][100],b[100][100],c=0;
int main(){
    cin>>m>>n;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>b[i][j];
        }
    }
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            if(a[i][j]==b[i][j]) c++;
        }
    }
    printf("%.2lf",c/(m*n)*100);
    return 0;
}