#include<iostream>
using namespace std;
double a[100][100],m,n,b=0;
int main(){
    cin>>m>>n;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }
    for(int i=0;i<m;i++) {
        b=0;
        for(int j=0;j<n;j++) {
            b+=a[i][j];
        }
        cout<<b/n<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++) {
        b=0;
        for(int j=0;j<m;j++) {
            b+=a[j][i];
        }
        cout<<b/m<<" ";
    }
    return 0;
}