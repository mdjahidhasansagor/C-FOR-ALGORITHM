#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[105];
bool vis[105];
int parent[105];
bool cycle;
void dfs(int src){
    vis[src] = true;
    for(int child : adj_list[src]){
        if(vis[child] && parent[src] != child){
            cycle = true;
        }
        if(!vis[child]){
            parent[child] = src;
        }
    }
}
int main(){
    int n, m;
    cin >> n >> m;
    while(m--){
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis, false, sizeof(vis));
    memset(parent, -1, sizeof(parent));
    cycle = false;
    for(int i= 0; i < n; i++){
        if(!vis[i]){
            dfs(i);
        }
    }
    // for(int i = 0; i < n; i++){
    //     cout << i << "Parent : " << parent[i] << endl;
    // }
    if(cycle) cout << "Cycle  Dectected\n";
    else cout << "NO Cycle\n";
}