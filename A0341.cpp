#include<bits/stdc++.h>
using namespace std;
char a[16];
int b;
int main(){
    cin.getline(a,16);
    b=strlen(a);
    for(int i=2;i<b-2;i++) cout<<a[i];
    return 0;
}