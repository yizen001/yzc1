#include<bits/stdc++.h>
using namespace std;
string a;
int main(){
    getline(cin,a);
    reverse(a.begin(),a.end());
    for(int i=0;i<a.size();i++) {
        for(int j=0;j<2;j++) {
            cout<<a[i];
        }
    }
    return 0;
}