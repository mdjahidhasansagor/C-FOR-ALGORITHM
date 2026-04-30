#include <bits/stdc++.h>
using namespace std;
long long rec(long long int n){
    if(n==0 || n == 1) return 1;
    long long int asn = rec(n-1);
    return n * asn;
}
int main(){
    long long int n;
    cin >> n;
    cout << rec(n);
}