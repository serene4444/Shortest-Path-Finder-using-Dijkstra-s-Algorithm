#include <iostream>
#include <climits>

using namespace std;

const int MAX_nodes = 100;

struct Edge {
    int to;
    int weight;
    Edge* next;
};

struct Node {
    Edge* head;
};

// Graph declaration
Node graph[MAX_nodes];
int dist[MAX_nodes]; // shortest distance from source
int prevNode[MAX_nodes]; // store path
bool visited[MAX_nodes]; // track visited nodes

void addEdge(int u, int v, int w){
    // u for for source node, v for destination node, w for edge weight
    Edge* edge = new Edge;
    edge->to = v;
    edge->weight = w;
    edge->next = graph[u].head;
    graph[u].head = edge;
}

int minDistance(int n){
    int minDist = INT_MAX;
    int minIndex = -1;
    for (int i = 0; i < n; i++) {
        if (!visited[i] && dist[i] < minDist) {
            minDist = dist[i];
            minIndex = i;
        }
    }
    return minIndex;
}

void dijkstra(int n, int source){
    // Initialize distances and visited array
    for (int i = 0; i < n; i++){
        dist[i] = INT_MAX;
        prevNode[i] = -1;
        visited[i] = false;
    }
    dist[source] = 0;

    for (int count = 0; count < n -1; count++){
        int u = minDistance(n);
        if (u == -1) break; // No more reachable nodes
        visited[u] = true;

        // Update distances of adjacent nodes or neighbors
        for (Edge* edge = graph[u].head; edge != nullptr; edge = edge->next){
            int v = edge->to;
            int weight = edge->weight;
            if (!visited[v] && dist[u] != INT_MAX && dist[u] + weight < dist[v]){
                dist[v] = dist[u] + weight;
                prevNode[v] = u;
            }
        }
    }
}

void printPath(int node){
    if (prevNode[node] == -1){
        cout << node;
        return;
    }
    printPath(prevNode[node]);
    cout << " -> " << node;
}

void printResult(int n){
    for (int i = 0; i < n; i++){
        cout << "Node " << i << ": ";
        if (dist[i] == INT_MAX){
            cout << "Distance = unreachable, Path = unreachable\n";
        } else {
            cout << "Distance = " << dist[i] << ", Path = ";
            printPath(i);
            cout << endl;
        }
    }
}

int main(){
    int n, m; // n for number of nodes, m for number of edges
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;

    for (int i = 0; i < n; i++){
        graph[i].head = nullptr;
    }
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < m; i++){
        int u, v, w;
        cin >> u >> v >> w;
        addEdge(u, v, w);
    }

    int source;
    cout << "Enter source node: ";
    cin >> source;

    dijkstra(n, source);
    printResult(n);

    return 0;
}