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
int bfs(int si, int sj){
    queue<pair<int, int>> q;
    q.push({si,sj});
    vsi[si][sj] = true;
    int coun = 1;
    while(!q.empty()){
        pair<int, int> parent = q.front();
        q.pop();

        int parent_i = parent.first;
        int parent_j = parent.second;

        //cout << parent_i << " " << parent_j << endl;

        for(int i = 0; i < 4; i++){
            int ci = parent_i + d[i].first;
            int cj = parent_j + d[i].second;
            if(valid(ci,cj) && !vsi[ci][cj] && grid[ci][cj] == '.'){
                vsi[ci][cj] = true;
                q.push({ci,cj});
                coun++;
            }
        }
    }
    return coun;
}
int main(){
    cin >> n >> m;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> grid[i][j];
        }
    }
    memset(vsi, false, sizeof(vsi));

    vector<int> aprment;
    for(int i = 0; i <n ; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == '.' && !vsi[i][j]){
                int roms = bfs(i,j);
                aprment.push_back(roms);
            }
        }
    }
    if(aprment.empty()) cout << 0 << endl;
    else 
        sort(aprment.begin(), aprment.end());
        for(int c : aprment) cout << c << " ";
}