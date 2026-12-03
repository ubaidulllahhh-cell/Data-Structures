#include <iostream>
#include <list>
#include <utility>
using namespace std;

class ListGraph {
    int V;
    list<pair<int, int> > adj[6];

public:
    ListGraph(int v) {
        V = v;
    }

    void addEdge(int u, int v, int weight) {
        adj[u].push_back(make_pair(v, weight));
        adj[v].push_back(make_pair(u, weight));
    }

    void BFS(int start) {
        bool visited[6] = {false};
        list<int> q;

        visited[start] = true;
        q.push_back(start);

        while (!q.empty()) {
            int current = q.front();
            q.pop_front();

            cout << char('A' + current) << " ";

            list<pair<int, int> >::iterator it;

            for (it = adj[current].begin(); it != adj[current].end(); it++) {
                int next = it->first;

                if (!visited[next]) {
                    visited[next] = true;
                    q.push_back(next);
                }
            }
        }
    }

    void DFSUtil(int current, bool visited[]) {
        visited[current] = true;

        cout << char('A' + current) << " ";

        list<pair<int, int> >::iterator it;

        for (it = adj[current].begin(); it != adj[current].end(); it++) {
            int next = it->first;

            if (!visited[next]) {
                DFSUtil(next, visited);
            }
        }
    }

    void DFS(int start) {
        bool visited[6] = {false};
        DFSUtil(start, visited);
    }
};

int main() {
    ListGraph graph(6);

    graph.addEdge(0, 1, 3);
    graph.addEdge(0, 3, 3);
    graph.addEdge(0, 5, 6);
    graph.addEdge(1, 3, 1);
    graph.addEdge(1, 4, 3);
    graph.addEdge(2, 4, 2);
    graph.addEdge(2, 5, 3);
    graph.addEdge(3, 4, 1);
    graph.addEdge(3, 5, 2);
    graph.addEdge(4, 5, 5);

    cout << "--- Graph Traversals ---" << endl;

    cout << "BFS Traversal starting from A: ";
    graph.BFS(0);

    cout << endl;

    cout << "DFS Traversal starting from A: ";
    graph.DFS(0);

    cout << endl;

    return 0;
}

