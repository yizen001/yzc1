#include<bits/stdc++.h>
using namespace std;
char a[1001];
int b;
int main(){
    cin.getline(a, 1002);
    for(int i=0;i<strlen(a);i++) {
        b+=a[i]-'0';
    }

    cout<<b;
    return 0;
}