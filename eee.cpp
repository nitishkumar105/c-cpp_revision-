#include <iostream>
#include <sstream>
#include <vector>
#include <cmath>
using namespace std;

class Nitish {
public:
    vector<int> findEulerianPathCycle(const vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> path;
        vector<vector<int>> tempGraph = graph;

        int oddVertexCount = 0;
        int startVertex = 0;

        for (int i = 0; i < n; ++i) {
            int degree = 0;
            for (int j = 0; j < n; ++j) {
                degree += graph[i][j];
            }
            if (degree % 2 != 0) {
                ++oddVertexCount;
                startVertex = i;
            }
        }
        if (oddVertexCount > 2) {
            path.push_back(-1); // No solution
            return path;
        }
        if (oddVertexCount == 2) {
            startVertex = findEulerianStartVertex(graph);
        }
        dfs(startVertex, tempGraph, path);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (tempGraph[i][j] != 0) {
                    path.push_back(i);
                    dfs(i, tempGraph, path);
                }
            }
        }

        return path;
    }

private:
    int findEulerianStartVertex(const vector<vector<int>>& graph) {
        int n = graph.size();
        for (int i = 0; i < n; ++i) {
            int degree = 0;
            for (int j = 0; j < n; ++j) {
                degree += graph[i][j];
            }
            if (degree % 2 != 0) {
                return i;
            }
        }
        return 0;
    }

    void dfs(int vertex, vector<vector<int>>& graph, vector<int>& path) {
        for (size_t i = 0; i < graph.size(); ++i) {
            if (graph[vertex][i] != 0) {
                --graph[vertex][i];
                --graph[i][vertex];
                dfs(i, graph, path);
            }
        }
        path.push_back(vertex);
    }
};

int main() {
    vector<int> input;
    char t;
    while(cin>>t){
        if(t=='0' || t=='1') input.push_back(t-'0');
    }
    int m = input.size();
    int n=sqrt(m);

    vector<vector<int>> graph(n,vector<int>(n,0));
    for(int i=0;i<m;i++){
        graph[i/n][i%n] = input[i];
    }
    Nitish sol;
    vector<int> result = sol.findEulerianPathCycle(graph);

    if (result[0] == -1) {
        cout << "No Solution" << endl;
    } else {
        for (size_t i = 0; i < result.size(); ++i) {
            cout << result[i];
            if (i < result.size() - 1) {
                cout << "---";
            }
        }
        cout << endl;
    }

    return 0;
}