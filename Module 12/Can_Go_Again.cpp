#include <bits/stdc++.h>
using namespace std;
class Edge
{
public:
    int a, b, c;
    Edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

long long dis[1005];
int n, e;
vector<Edge> edge_list;

bool balmen_ford(int src)
{
    for(int i=1;i<=n;i++)
        dis[i] = LLONG_MAX;

    dis[src] = 0;

    for(int i=1;i<=n-1;i++)
    {
        for(auto ed: edge_list)
        {
            int a = ed.a;
            int b = ed.b;
            int c = ed.c;

            if(dis[a] != LLONG_MAX && dis[a] + c < dis[b])
            {
                dis[b] = dis[a] + c;
            }
        }
    }

    for(auto ed: edge_list)
    {
        int a = ed.a;
        int b = ed.b;
        int c = ed.c;

        if(dis[a] != LLONG_MAX && dis[a] + c < dis[b])
        {
            return true;
        }
    }

    return false;
}
int main()
{
    cin >> n >> e;
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
        // edge_list.push_back(Edge(b,a,c)); // Undirected Grap
    }

    int src;
    cin >> src;
    bool cycle = balmen_ford(src);
    if(cycle){
        cout << "Negative Cycle Detected" << endl;
        return false;
    }
    int t;
    cin >> t;
    while(t--){
        int d;
        cin >> d;
        if(dis[d] == LLONG_MAX){
            cout << "Not Possible\n";
        }
        else cout << dis[d] << endl;
    }
}