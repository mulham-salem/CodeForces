#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[100005];
int initial[100005], goal[100005];

vector<int> ans;

void dfs(int u, int parent, int depth, int evenFlip, int oddFlip) {

    int flip;

    if (depth % 2 == 0)
        flip = evenFlip;
    else
        flip = oddFlip;

    int current = initial[u] ^ flip;

    if (current != goal[u]) {

        ans.push_back(u);

        if (depth % 2 == 0)
            evenFlip ^= 1;
        else
            oddFlip ^= 1;
    }

    for (int v : adj[u]) {

        if (v != parent) {
            dfs(v, u, depth + 1, evenFlip, oddFlip);
        }
    }
}

int main() {

    int n;
    cin >> n;

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for (int i = 1; i <= n; i++)
        cin >> initial[i];

    for (int i = 1; i <= n; i++)
        cin >> goal[i];

    dfs(1, -1, 0, 0, 0);

    cout << ans.size() << '\n';

    for (int u : ans)
        cout << u << '\n';

    return 0;
}
