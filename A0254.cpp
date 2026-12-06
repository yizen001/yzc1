#include<iostream>
using namespace std;
char a;
int main(){
    cin>>a;
    if((int)a>=97 && (int)a<=122) {
        a=a-32;
        cout<<a;
    }
    else cout<<a;
    return 0;
}