
#include <iostream>
#include <list>
using namespace std;

class graph
{
private:
    int v;
    list<int>* l;

public:

    graph(int v)
    {
        this->v = v;
        l = new list<int>[v];
    }

    void addedge(int u, int v)
    {
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void printadjlist()
    {
        char vertex[] = {'A', 'B', 'C', 'D', 'E', 'F'};

        for (int i = 0; i < v; i++)
        {
            cout << vertex[i] << " : ";

            for (int neigh : l[i])
            {
                cout << vertex[neigh] << " ";
            }

            cout << endl;
        }
    }

    ~graph()
    {
        delete[] l;
    }
};

// MAIN FUNCTION
int main()
{
    graph g(6);
    // Add edges
    g.addedge(0, 1);  // A - B
    g.addedge(0, 3);  // A - D
    g.addedge(0, 5);  // A - F

    g.addedge(1, 3);  // B - D
    g.addedge(1, 4);  // B - E

    g.addedge(3, 4);  // D - E
    g.addedge(3, 5);  // D - F

    g.addedge(4, 5);  // E - F
    g.addedge(4, 2);  // E - C

    g.addedge(5, 2);  // F - C

    // Display graph
    cout << "Graph Adjacency List:" << endl;

    g.printadjlist();

    return 0;
}

