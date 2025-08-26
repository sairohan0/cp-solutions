#include <bits/stdc++.h>

using namespace std;
pair<int,pair<int,int>> diameter(vector<vector<int>> &adj, vector<int> &parent, int xyz) {
    int n = adj.size();
    vector<bool> visited(n, false);
    stack<int> s;
    s.push(xyz);
    int farthest_node = xyz;
    int farthest_distance = 0;
    pair<int, pair<int,int>> p = make_pair(0,make_pair(xyz,xyz));
    visited[xyz] = true;
    vector<int> distance(n);
    distance[xyz] = 0;
    while(!s.empty()) {
        int x = s.top();
        s.pop();
        for(auto y:adj[x]) {
            if(!visited[y]) {
                distance[y] = distance[x]+1;
               // parent[y] = x;
                if(distance[y]>farthest_distance) {
                    farthest_distance = distance[y];
                    farthest_node = y;
                    parent[y] = x;
                }
                visited[y] = true;
                s.push(y);
            }
        }
    }
    farthest_distance = 0;
    p.second.first = farthest_node;
    distance[farthest_node] = 0;
    s.push(farthest_node);
     vector<bool> visited_1(n, false);
     visited_1[farthest_node] = true;
    while(!s.empty()) {
        int x = s.top();
        s.pop();
        for(auto y:adj[x]) {
            if(!visited_1[y]) {
                distance[y] = distance[x]+1;
               // parent[y] = x;
                if(distance[y]>farthest_distance) {
                    farthest_distance = distance[y];
                    farthest_node = y;
                    parent[y] = x;
                }
                visited_1[y] = true;
                s.push(y);
            }
        }
    }
    p.first = farthest_distance;
    p.second.second = farthest_node;
    return p;
}

int shortest_diameter(vector<vector<int>> &adj) {
        vector<int> parent(adj.size(),0);
        int n_trials = 0;
       // int n = 2;
       int start = 0;
        while(true) {
         //  cout << n_trials << endl;
            pair<int, pair<int,int>> p = diameter(adj, parent, start);
        // cout << p.first << endl;
            if(p.first==2 || p.first==1) {
                break;
            }
           // cout << n_trials << endl;
            n_trials++;
            int x1 = p.second.first ; int x2 = p.second.second;
            while(x2!=x1) {
                int y = parent[x2];
                adj[y].erase(remove(adj[y].begin(), adj[y].end(), x2), adj[y].end());
                adj[x2].erase(remove(adj[x2].begin(), adj[x2].end(), y), adj[x2].end());
                adj[x1].push_back(y);
                adj[y].push_back(x1);
                x2 = y;
            }
            
        }
        return n_trials;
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
        cout << shortest_diameter(adj) << endl;
    }
}