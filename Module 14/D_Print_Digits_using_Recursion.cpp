#include <bits/stdc++.h>
using namespace std;
void rec(long long n){
    if(n<10){
        cout << n << " ";
        return;
    }
    rec(n / 10);
    cout << n % 10 << " ";
}
int main(){
    int n;
    cin >> n;
    while(n--){
        long long int a;
        cin >> a;
        rec(a);
        cout << endl;
    }
}