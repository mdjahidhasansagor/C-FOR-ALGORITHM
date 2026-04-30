#include <bits/stdc++.h>
using namespace std;
vector<int> vis;
int check(long long int x, long long y){
    if(x == y) return 1;
    if(x > y) return 0;
    if(vis[x]) return 0;

    vis[x] = 1;
    return check(x+3,y) || check(x*2,y);
}
int main(){
    int n;
    cin >> n;
    while(n--){
        long long m;
        cin >> m;

        vis.assign(m+5,0);
        if(check(1,m)){
            cout << "YES" << endl;
        }
        else cout << "NO" << endl;
    }
}


