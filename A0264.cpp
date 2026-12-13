#include<iostream>
#include<string>
using namespace std;
string a,b,c;
int main(){
    cin>>a>>b;
    for(int i=0;i<a.size();i++) if(a[i]>='A' && a[i]<='Z') a[i]=a[i]+32;
    for(int i=0;i<b.size();i++) if(b[i]>='A' && b[i]<='Z') b[i]=b[i]+32;
    if(a<b) c="<";
    else if(a>b) c=">";
    else c="=";
    cout<<c;
    return 0;
}