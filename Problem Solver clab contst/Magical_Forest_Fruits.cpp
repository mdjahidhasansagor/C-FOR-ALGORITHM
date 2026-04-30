#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, q;
    cin >> n >> q;

    int a[n+1];
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }

    long long int ans[n+1];
    ans[0] = 0;
    for(int i = 1; i <= n; i++){
        ans[i] = ans[i-1] + a[i];
    }
    while(q--){
        int l, r;
        cin >> l >> r;
        ans[r] - ans[l-1];
        cout << ans[r] - ans[l-1] << endl;
    }
}