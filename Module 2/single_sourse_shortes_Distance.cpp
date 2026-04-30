#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool vsi[1005];
int level[1005];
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
                level[child] = level[par] + 1;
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
    memset(vsi,false, sizeof(vsi));
    memset(level, -1, sizeof(level));
    int src, dst;
    cin >> src >> dst;
    bsf(src);
    // for(int i = 0; i < n; i++){
    //     cout << i << " -> " << level[i] << endl;
    // }

    cout << level[dst] << endl;
}