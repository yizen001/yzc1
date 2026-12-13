#include<bits/stdc++.h>
using namespace std;
string a;
int l,c,n,o;
int main(){
    getline(cin,a);
    for(int i=0;i<a.size();i++) {
        if(a[i]>='a' && a[i]<='z') l++;
        else if(a[i]>='A' && a[i]<='Z') c++;
        else if(a[i]>='0' && a[i]<='9') n++;
        else o++;
    }
    printf("%d %d %d %d",c,l,n,o);
    return 0;
}