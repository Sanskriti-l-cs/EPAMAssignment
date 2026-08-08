#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    cin >> n >> k;

    vector<long long> key(n + 1);
    for (int i = 1; i <= n; i++) cin >> key[i];

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<long long> dist(n + 1, 0); // dist[1] = 0 (root's own key excluded)
    vector<bool> visited(n + 1, false);

    queue<int> q;
    visited[1] = true;
    q.push(1);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                dist[v] = dist[u] ^ key[v];
                q.push(v);
            }
        }
    }

    long long count = 0;
    for (int i = 1; i <= n; i++) {
        if (dist[i] >= k) count++;
    }

    cout << count << "\n";
    return 0;
}