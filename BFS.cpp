#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int n, e, u, v, start;

    cout << "Enter number of vertices and edges: ";
    cin >> n >> e;

    vector<vector<int>> adj(n);
    vector<bool> visited(n, false);

    cout << "Enter each edge (u v):\n";
    while (e--)
    {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // undirected graph
    }

    cout << "Enter start vertex: ";
    cin >> start;

    queue<int> q;
    visited[start] = true;
    q.push(start);

    cout << "BFS traversal: ";
    while (!q.empty())
    {
        int x = q.front();
        q.pop();
        cout << x << " ";
        for (int y : adj[x])
            if (!visited[y])
            {
                visited[y] = true;
                q.push(y);
            }
    }
    cout << endl;
    return 0;
}