#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>> d = {{-1,0}, {1,0}, {0,-1},{0,1}};
int n,m;
bool valid(int i, int j){
    if(i < 0 || i >= n || j < 0 || j >= m){
        return 0;
    }
    else return 1;
}
int bfs(int si, int sj){
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = 1;
    int area = 1;
    while(!q.empty()){
        pair<int,int> par = q.front();
        q.pop();

        int par_i = par.first;
        int par_j = par.second;
        for(int i = 0; i < 4; i++){
            int ci = par_i + d[i].first;
            int cj = par_j + d[i].second;

            if(valid(ci,cj) && !vis[ci][cj] && grid[ci][cj] == '.'){
                q.push({ci,cj});
                vis[ci][cj] = 1;
                area++;
            }
        }
    }
    return area;
} 
int main(){
    cin >> n >> m;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> grid[i][j];
        }
    }
    int si, sj, di,dj;
    cin >> si >> sj >> di >> dj;

    memset(vis, false, sizeof(vis));

    int min_ara = INT_MAX;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == '.' && !vis[i][j]){
                int area = bfs(i,j);
                min_ara = min(min_ara, area);
            }
        }
    }
    if(min_ara == INT_MAX) cout << -1 << endl;
    else cout << min_ara << endl;
}
