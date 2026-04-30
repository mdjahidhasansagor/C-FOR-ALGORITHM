#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool vsi[1005];
void dfs(int src){
    //cout << src << " ";
    vsi[src] = true;
    for(int child: adj_list[src]){
        if(vsi[child] == false) dfs(child);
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
    int coun = 0;
    for(int i = 0; i < n; i++){
        if(vsi[i] == false){
            dfs(i);
           coun++;
        }
    }
    cout << coun << endl;
}