#include<iostream>
using namespace std;
char b;
long long a,c;
int main(){
    cin>>a>>b>>c;
    if(b=='+') cout<<a+c;
    else if(b=='-') cout<<a-c;
    else if(b=='*') cout<<a*c;
    else if(b=='/') cout<<(double)a/c;
    return 0;
}