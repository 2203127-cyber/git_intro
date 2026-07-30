#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[100];
bool visited[100];

void dfs(int node)
{
    visited[node] = true;
    cout << node << " ";

    for (int neighbor : adj[node])
    {
        if (!visited[neighbor])
        {
            dfs(neighbor);
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e; // nodes, edges

    for (int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // remove if directed
    }

<<<<<<< HEAD
    dfs(1); // start from node 1
    dfs(2);
    == == == =
                 dfs(2); // start from node 1
    // ami ekhon new branch e
>>>>>>> newbrance
    return 0;
}