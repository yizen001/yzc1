#include<bits/stdc++.h>
using namespace std;
string a,tmp;
int c=1;
int main(){
    cin>>a;
    for(int i=0;i<a.size();i++) {
        if(a[i]==a[i+1]) c++;
        else {
            if(c>1) cout<<a[i]<<c;
            else cout<<a[i];
            c=1;
        }
    }
    return 0;
}