#include<bits/stdc++.h>
using namespace std;
char a[1001];
int l,c,n,o;
int main(){
    cin.getline(a, 1002);
    for(int i=0;i<strlen(a);i++) {
        if(a[i]>='a' && a[i]<='z') l++;
        else if(a[i]>='A' && a[i]<='Z') c++;
        else if(a[i]>='0' && a[i]<='9') n++;
        else o++;
    }

    printf("%d %d %d %d",c,l,n,o);
    return 0;
}