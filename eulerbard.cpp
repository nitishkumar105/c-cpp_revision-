#include <iostream>
#include <vector>
#include <stack>
#include<algorithm>
using namespace std;

struct Edge {
  int u, v;
};

  vector<vector<int>> adjList;
vector<bool> visited;

bool isBridge(int u, int v, bool visited[]) {
  visited[u] = true;
  for (int w : adjList[u]) {
    if (!visited[w] && w != v) {
      if (isBridge(w, u, visited)) {
        return true;
      }
    }
  }
  visited[u] = false;
  return adjList[u].size() == 1;
}

void findEulerianPath(int start, stack<int>& path) {
  for (int v : adjList[start]) {
    if (!visited[v]) {
      visited[v] = true;
      findEulerianPath(v, path);
      path.push(v);
    }
  }
}
vector<int> findEulerianPathOrCycle(int n) {
  visited.assign(n, false);
  stack<int> path;
  for (int u = 0; u < n; u++) {
    if (adjList[u].size() % 2 == 1) {
      findEulerianPath(u, path);
      break;
    }
  }
  if (path.size() == n) { // Closed chain, Eulerian cycle
    path.push(path.top());
  } else if (path.size() == n - 1) { // Two open chains, Eulerian path
    while (!path.empty()) {
      int v = path.top();
      path.pop();
      if (!visited[v]) {
        findEulerianPath(v, path);
        break;
      }
    }
  } else { // No Eulerian path or cycle
    return {};
  }

  vector<int> result;
  while (!path.empty()) {
    result.push_back(path.top());
    path.pop();
  }
  reverse(result.begin(), result.end());
  return result;
}

int main() {
  // ... Add code to populate your adjacency list ...
  vector<vector<int>> adjList(5,vector<int>(5));
    cout<<endl;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
          cin>> adjList[i][j];
        }
    }

  vector<int> eulerianPathOrCycle = findEulerianPathOrCycle(adjList.size());
  if (eulerianPathOrCycle.empty()) {
    cout << "No Eulerian path or cycle found" << endl;
  } else {
    cout << "Eulerian path/cycle:" << endl;
    for (int v : eulerianPathOrCycle) {
      cout << v << " - ";
    }
    cout << endl;
  }

  return 0;
}
