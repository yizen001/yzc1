#include<iostream>
using namespace std;
int a[2017],n,b,max1,max2;
int main(){
    cin>>n;
    for(int i=0;i<n;i++) {
        cin>>b;
        a[b]++;
    }
    for(int i=0;i<2017;i++) {
        if(a[i]>max1) {
            max1=a[i];
            max2=i;
        }
    }
    for(int i=0;i<2017;i++) {
        if(a[i]==max1) {
            cout<<i<<" ";
        }
    }
    return 0;
}