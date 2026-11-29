#include <bits/stdc++.h>
using namespace std;
int n,a[2005],b,temp;
int main(){
    cin >> n;
    for(int i = 0; i < n; i++){
        cin>>temp;
        a[temp+1000]++;
    }
    temp=0;
    cin >> b;
    for(int i = 0; i < b; i++){
        cin>>temp;
        cout<<a[temp+1000]<<" ";
    }
    cout << endl;
    return 0;
}
