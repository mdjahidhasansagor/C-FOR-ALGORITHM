#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[200005];
bool vsi[200005];
int level[200005];
int parent[200005];
void bsf(int src){
    queue<int> q;
    q.push(src);
    vsi[src] = true;
    level[src] = 0;
    while(!q.empty()){
        int par = q.front();
        q.pop();

        for(int child : adj_list[par]){
            if(vsi[child] == false){
                q.push(child);
                vsi[child] = true;
                level[child] = level[par]+1;
                parent[child] = par;
            }
        }
    }
}
int main(){
    int n, e;
    cin >> n >> e;
    while(e--){
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vsi, false, sizeof(vsi));
    memset(level, -1, sizeof(level));
    memset(parent, -1, sizeof(parent));
    int src = 1;
    int dst = n;

    bsf(src);
    if(!vsi[dst]){
        cout << "IMPOSSIBLE\n";
        return 0;
    }
    vector<int> path;
    int node = dst;
    while(node != -1){
        path.push_back(node);
        node = parent[node];
    }
    reverse(path.begin(), path.end());
    cout << path.size() << endl;
    for(int x : path){
        cout << x << " ";
    }
}