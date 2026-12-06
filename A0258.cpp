#include<iostream>
using namespace std;
//string a;
char a[1001];
int b=0;
int main(){
    cin.getline(a,1001);
    while(a[b]!='\0') {
        b++;
    }
    cout<<b;
    return 0;
}