#include <iostream>
using namespace std;
int pro(int x, int y) {
    if (y==0) {
        return 0;
    }else {
        return x+pro(x,y-1);
    }
}
int main() {
    int x,y;
    cin>>x>>y;
    cout<<pro(x,y)<<endl;
    return 0;
}
