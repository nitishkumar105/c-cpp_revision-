#include <iostream>
#include <vector>
using namespace std;

class Nitish {
    private:
    void findEulerianPathCycleUtil(int u, vector<vector<int>>& graph, vector<int>& path) {
        for (int v = 0; v < graph.size(); v++) {
            if (graph[u][v] == 1) {
                graph[u][v] = graph[v][u] = 0;
                findEulerianPathCycleUtil(v, graph, path);
            }
        }

        // Add the vertex to the path after exploring all neighbors
        path.push_back(u);
    }

    bool isEulerian(vector<vector<int>>& graph) {
        int oddDegreeCount = 0;

        for (int i = 0; i < graph.size(); i++) {
            int degree = 0;
            for (int j = 0; j < graph[i].size(); j++) {
                degree += graph[i][j];
            }
            if (degree % 2 != 0) {
                oddDegreeCount++;
            }
        }

        // An undirected graph has an Eulerian Path if it has exactly zero or two vertices with odd degree
        return (oddDegreeCount == 0 || oddDegreeCount == 2);
    }

    int findStartVertex(vector<vector<int>>& graph) {
        for (int i = 0; i < graph.size(); i++) {
            int degree = 0;
            for (int j = 0; j < graph[i].size(); j++) {
                degree += graph[i][j];
            }
            if (degree % 2 != 0) {
                return i;
            }
        }
        return -1; // Indicates that the graph has an Eulerian Cycle
    }
   public:
    vector<int> findEulerianPathCycle(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> path;

        // Check if the graph has an Eulerian Path or Cycle
        if (!isEulerian(graph)) {
            path.push_back(-1); 
            return path;
        }

        // Create a copy of the graph to modify
        vector<vector<int>> copyGraph = graph;

        // Find the starting vertex for the Eulerian Path/Cycle
        int startVertex = findStartVertex(copyGraph);

        // If startVertex is -1, then the graph has an Eulerian Cycle
        if (startVertex == -1) {
            startVertex = 0; // Choose any vertex as the start for the Eulerian Cycle
        }

        // Find the Eulerian Path/Cycle
        findEulerianPathCycleUtil(startVertex, copyGraph, path);

        return path;
    }
};

int main() {
    vector<vector<int>> adjacencyMatrix(4,vector<int>(4));
    cout<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
          cin>> adjacencyMatrix[i][j];
        }
    }
     
    Nitish eulerianSolver;
    vector<int> result = eulerianSolver.findEulerianPathCycle(adjacencyMatrix);

    if (result[0] == -1) {
        cout << "No Solution" << endl;
    } else {
        for (int i = 0; i < result.size(); i++) {
    cout << result[i];
    if (i < result.size() - 1) {
        cout << " --- ";
    }
}
        cout << endl;
    }

    return 0;
}
