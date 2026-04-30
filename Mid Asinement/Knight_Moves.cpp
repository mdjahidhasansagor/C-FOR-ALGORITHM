#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vsi[1005][1005];
int level[1005][1005];
int n, m;
vector<pair<int, int>> d = {{-1, 2}, {1, 2}, {1, -2}, {-1, -2}, {2, 1}, {2, -1}, {-2, 1}, {-2, -1}};

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >=  m)
    {
        return false;
    }
    else
        return true;
}
void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vsi[si][sj] = true;
    level[si][sj] = 0;
    while (!q.empty())
    {
        pair<int, int> parent = q.front();
        q.pop();

        int parent_i = parent.first;
        int parent_j = parent.second;

        // cout << parent_i << " " << parent_j << endl;

        for (int i = 0; i < 8; i++)
        {
            int ci = parent_i + d[i].first;
            int cj = parent_j + d[i].second;
            if (valid(ci, cj) && !vsi[ci][cj])
            {
                q.push({ci, cj});
                vsi[ci][cj] = true;
                level[ci][cj] = level[parent_i][parent_j] + 1;
            }
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        int si, sj, di, dj;
        cin >> si >> sj >> di >> dj;

        memset(vsi, false, sizeof(vsi));
        memset(level, -1, sizeof(level));
        bfs(si, sj);
        cout << level[di][dj] << endl;
    }
}