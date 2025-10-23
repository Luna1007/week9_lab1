#include <iostream>
using namespace std;
int num(int x) {
    if (x<=0) {
        return 0;
    }else {
        return x%10+num(x/10);
    }
}
int main() {
    int x;
    cin>>x;
    cout<<num(x)<<endl;
    return 0;
}

