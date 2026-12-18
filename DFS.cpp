#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[100];
bool seen[100];

void dfs(int v)
{
    seen[v] = true;
    cout << v << " ";
    for (int x : adj[v])
    {
        if (!seen[x])
        {
            dfs(x);
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;

    for (int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int start;
    cin >> start;

    dfs(start);
    cout << endl;
    return 0;
}