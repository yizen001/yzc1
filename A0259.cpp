#include<iostream>
using namespace std;
char a[10001];
int b;
int main(){
    cin>>a;
    while(a[b]!='\0') {
        if(a[b]<='z' && a[b]>='a') a[b]=a[b]-32;
        b++;
    }
    cout<<a;
    return 0;
}