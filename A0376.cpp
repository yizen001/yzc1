#include<bits/stdc++.h>
using namespace std;
char a[10001];
int main(){
    cin.getline(a,10001);
    for(int i=0;i<strlen(a);i++) {
        if((int)a[i]>=65 && (int)a[i]<=90) {
            if((int)a[i]+1 > 'Z') a[i]='A';
            else a[i]=(char)((int)a[i]+1);

        }
        if((int)a[i]>=97 && (int)a[i]<=122) {
            if((int)a[i]+1 > 'z') a[i]='a';
            else a[i]=(char)((int)a[i]+1);
        }
    }
    cout<<a;
    return 0;
}