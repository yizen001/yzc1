#include<iostream>
using namespace std;
int main(){
    char a[] = {'h','e','l','l','o',' ','1','\n','+','\\','\0'};
    for (int i = 0; i < sizeof(a) - 1; i++) {
        cout << a[i];
    }
    cout << endl;

    // \u 后必须恰好 4 位十六进制，\U 后必须恰好 8 位
    cout << "\u0041" << endl;      // A
    cout << "\U00000041" << endl;  // A
    cout << "\u4E2D" << endl;      // 中（UTF-8 环境下）
    cout << "\101" << '\t' << "\x41" << endl;  // A、Tab、A

    return 0;
}
