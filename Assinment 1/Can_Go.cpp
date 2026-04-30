#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vsi[1005][1005];
vector<pair<int, int>> d = {{-1,0}, {1,0},{0,-1},{0,1}};
int n, m;

bool valid(int i, int j){
  if(i<0 || i >= n || j<0 || j >= m){
    return false;
  }
  else return true;
}
bool bfs(int si, int sj){
    queue<pair<int, int>> q;
    q.push({si,sj});
    vsi[si][sj] = true;
    while(!q.empty()){
        pair<int, int> parent = q.front();
        q.pop();

        int parent_i = parent.first;
        int parent_j = parent.second;

        //cout << parent_i << " " << parent_j << endl;

        for(int i = 0; i < 4; i++){
            int ci = parent_i + d[i].first;
            int cj = parent_j + d[i].second;
            if(valid(ci,cj) && !vsi[ci][cj] && grid[ci][cj] != '#'){
                if(grid[ci][cj] == 'B') return true;
                vsi[ci][cj] = true;
                q.push({ci,cj});
            }
        }
    }
    return false;
}
int main(){
    cin >> n >> m;
    int si ,sj;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> grid[i][j];
            if(grid[i][j] == 'A'){
                si = i;
                sj = j;
            }
        }
    }
    memset(vsi, false, sizeof(vsi));
    if(bfs(si,sj)) cout << "YES\n";
    else cout << "NO\n";

}