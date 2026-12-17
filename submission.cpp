#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Edge {
    int to;
    int weight;
};

bool bellmanFord(const vector,vector,Edhe??& adj, int source, vector<long long>& dist, vector<int>& parent, vector<int>&parentW){

}

vector<PathEdge> greedyRoute(const vector<vector<Edge>>& adj, const vector<int>& urgency, int start) {
    int n = urgency.size();
    vector<bool> visited(n, false);
    vector<PathEdge> edgesTaken;

    int current = start;
    visited[current] = true;

    for (int step = 1; step < n; ++step) {
        // highest urgency among unvisited nodes
        int best = -1;
        for (int i = 0; i < n; ++i)
            if (!visited[i] && (best == -1 || urgency[i] > urgency[best]))
                best = i;

        vector<int> tied;
        for (int i = 0; i < n; ++i)
            if (!visited[i] && urgency[i] == urgency[best])
                tied.push_back(i);

        vector<long long> dist;
        vector<int> parent, parentW;
        if (!bellmanFord(adj, current, dist, parent, parentW)) {
            cerr << "Negative cycle detected\n";
            return edgesTaken;
        }

        int next = tied[0];
        for (int id : tied)
            if (dist[id] < dist[next]) next = id;

        if (dist[next] == INF) {
            cerr << "Node " << next << " is unreachable from " << current << "\n";
            return edgesTaken;
        }
        
        vector<PathEdge> path;
        for (int v = next; v != current; v = parent[v])
            path.push_back({parent[v], v, parentW[v]});
        reverse(path.begin(), path.end());
        edgesTaken.insert(edgesTaken.end(), path.begin(), path.end());

        visited[next] = true;
        current = next;
    }
    return edgesTaken;
}

int main() {
    ifstream in("input.txt");
    if (!in) {
        cerr << "Could not open file\n";
        return 1;
    }

    int n, m;
    in >> n >> m;

    vector<int> urgency(n);
    for (int i = 0; i < n; ++i)
        in >> urgency[i];

    vector<vector<Edge>> adj(n);
    for (int i = 0; i < m; ++i) {
        int u, v, w;
        in >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<PathEdge> edges = greedyOrder(adj, urgency, 0);

}
