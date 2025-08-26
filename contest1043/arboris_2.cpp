#include <bits/stdc++.h>
using namespace std;

int shortest_diameter(vector<vector<int>> &adj) {
        int n = adj.size();
        vector<int> p(n,0);
        int n_of_leaves = 0;
        for(auto x:adj) {
            if(x.size() == 1) {
                n_of_leaves++;
                p[x[0]]++;
            }
        }
        int answer = n_of_leaves-p[0];
        for(int i=1;i<n;i++) {
            answer = min(answer, n_of_leaves-p[i]);
        }
        return answer;
}


int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<vector<int>> adj(n);
        for(int i=0;i<n-1;i++) {
            int u, v;
            cin >> u >> v;
            adj[u-1].push_back(v-1);
            adj[v-1].push_back(u-1);
        }
        if(n==2) cout << 0 << endl;
        else cout << shortest_diameter(adj) << endl;
    }
}