#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        string a,b;
        cin >> a >> b;
        string x = a;
        string y = b;
        sort(x.begin(), x.end());
        sort(y.begin(), y.end());

        if(x == y){
            cout << "YES" << endl;
        }
        else cout << "NO" << endl;
    }
}