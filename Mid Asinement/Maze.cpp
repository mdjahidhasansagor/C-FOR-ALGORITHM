#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vsi[1005][1005];
pair<int, int> parent[1005][1005];
int n, m;
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
bool valid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m);
}
bool bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vsi[si][sj] = 1;
    parent[si][sj] = {-1, -1};

    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();

        int par_i = par.first;
        int par_j = par.second;

        if (grid[par_i][par_j] == 'D')
        {
            while (parent[par_i][par_j].first != -1)
            {
                if (grid[par_i][par_j] == '.')
                {
                    grid[par_i][par_j] = 'X';
                }
                int px = parent[par_i][par_j].first;
                int py = parent[par_i][par_j].second;
                par_i = px;
                par_j = py;
            }
            return true;
        }

        for (int i = 0; i < 4; i++)
        {
            int si = par_i + d[i].first;
            int sj = par_j + d[i].second;

            if (valid(si, sj) && !vsi[si][sj] &&
                (grid[si][sj] == '.' || grid[si][sj] == 'D'))
            {
                vsi[si][sj] = true;
                parent[si][sj] = {par_i, par_j};
                q.push({si,sj});
            }
        }
    }
    return false;
}
int main()
{
    cin >> n >> m;
    int si, sj;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
            {
                si = i;
                sj = j;
            }
        }
    }
    memset(vsi, false, sizeof(vsi));

    int found = bfs(si, sj);
    if (!found)
    {
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << grid[i][j];
        }
        cout << endl;
    }
}

