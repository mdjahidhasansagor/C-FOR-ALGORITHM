#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool vsi[1005];
void bfs(int src){
    queue<int> q;
    q.push(src);
    vsi[src] = true;
    while(!q.empty()){
        int par = q.front();
        q.pop();

        for(int child : adj_list[par]){
            if(vsi[child] == false){
                q.push(child);
                vsi[child] = true;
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
    memset(vsi,false,sizeof(vsi));
    int src, dst;
    cin >> src >> dst;
    bfs(src);

    if(vsi[dst]) cout << "YES" << endl;
    else cout << "NO\n";
}