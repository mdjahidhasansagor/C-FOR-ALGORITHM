#include <bits/stdc++.h>
using namespace std;
int par[1005];
int grup_size[1005];
int find(int node){
    if(par[node] == -1) return node;
    int leader = find(par[node]);
    par[node] = leader;
    return leader;
}
void dsu_union(int node1, int node2){
    int leader1 = find(node1);
    int leader2 = find(node2);
    if(grup_size[leader1] >= grup_size[leader2]){
        par[leader2] = leader1;
        grup_size[leader1] += grup_size[leader2];
    }
    else{
        par[leader1] = leader2;
        grup_size[leader1] += grup_size[leader2];
    }
}
int main(){
    int n,e;
    cin >> n >> e;
    bool cycle = false;
    memset(par, -1, sizeof(par));
    memset(grup_size, 1, sizeof(grup_size));
    while(e--){
        int a, b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);
        if(leaderA == leaderB){
            cycle = true;
            break;
        }
        else dsu_union(a,b);
    }
    if(cycle) cout << "Cycle Dected\n";
    else cout << "No cycle\n";
}