#include<bits/stdc++.h>
using namespace std;
int fibo(int n) {     // O(2^n)
    
    //1st way
    // if(n==0) {
    //     return 0;
    // }
    // if(n==1) {
    //     return 1;
    // }

    //2nd way
    // if(n==0 || n==1) {
    //     return n;
    // }

    // 3rd way
    if(n<2) {
        return n;
    }
    return fibo(n-1)+fibo(n-2);
}
int main () {
    int n;
    cin>>n;
    cout<<fibo(n);
    return 0;
}
