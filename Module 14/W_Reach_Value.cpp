#include <bits/stdc++.h>
using namespace std;
bool rec(long long int i, long long int j){
    if(i > j) return false;
    if(i == j) return true;

    return rec(i * 10,j) || rec(i * 20, j);
}
int main(){
    int n;
    cin >> n;
    while(n--){
        long long int a;
        cin >> a;
        if(rec(1,a)) cout << "YES\n";
        else cout << "NO\n";
    }
}