#include<iostream>
using namespace std;
char a;
int main(){
    cin>>a;
    if((int)a>=97 && (int)a<=122) cout<<"lowercase";
    else if((int)a>=65 && (int)a<=90) cout<<"capital";
    else if((int)a>=48 && (int)a<=57) cout<<"number";
    else cout<<"others";

    return 0;
}