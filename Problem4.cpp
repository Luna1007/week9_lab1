#include <iostream>
using namespace std;
int pro(int n) {
    if (n==0) {
        return 1;
    }else {
        return n*pro(n-1);
    }
}
int main() {
    int num;
    cin>>num;
    cout<<pro(num)<<endl;
    return 0;
}
