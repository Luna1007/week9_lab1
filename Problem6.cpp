#include <iostream>
using namespace std;
double sum(int x) {
    if (x==0) {
        return 0;
    }else {
        return (1/pow(x,2)+sum(x-1));
    }
}

int main() {
    int num;
    cin>>num;
    cout<<sum(num)<<endl;
    return 0;
}