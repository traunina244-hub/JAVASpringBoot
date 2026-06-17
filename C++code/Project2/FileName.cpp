#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
#include <conio.h>
using namespace std;

typedef long long ll;
const ll INF = 1e18;
vector<vector<pair<int, int>>> edge;
vector<ll> dist;

priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> q;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    edge.resize(n + 1);
    dist.assign(n + 1, INF);

    for (int i = 0; i < m; ++i)
    {
        int u, v, w;
        cin >> u >> v >> w;
        edge[u].push_back(make_pair(v, w));
        edge[v].push_back(make_pair(u, w));
    }

    dist[1] = 0;
    q.push(make_pair(0LL, 1));

    while (!q.empty())
    {
        pair<ll, int> now = q.top();
        q.pop();
        ll d = now.first;
        int u = now.second;

        if (d > dist[u]) continue;

        for (int i = 0; i < edge[u].size(); ++i)
        {
            int v = edge[u][i].first;
            int w = edge[u][i].second;
            if (dist[v] > dist[u] + w)
            {
                dist[v] = dist[u] + w;
                q.push(make_pair(dist[v], v));
            }
        }
    }

    for (int i = 1; i <= n; ++i)
    {
        if (dist[i] == INF)
            cout << -1 << " ";
        else
            cout << dist[i] << " ";
    }

    _getch();
    return 0;
}