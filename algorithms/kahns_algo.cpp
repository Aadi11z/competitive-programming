#include<bits/stdc++.h>

std::vector<int> topologicalSort(std::vector<std::vector<int>>& adj, int n) {
  // 1. Define a vector that holds the in-degree's of the nodes
  // 2. Define a queue and push indexes of the nodes for which in-degree = 0
  // 3. Define a result vector which would hold the values that pop out from the top of the queue and then for the node put in the result vector reduce the in-degress of the nodes to which the node outputs by 1, and if any in-degree reduces to 0 then put it in the queue.
  // 4. After the queue becomes empty, do a final check for if the result vector size is equal to the overall node count. If its unequal then there exists a cycle because of circular dependency the queue ended up becoming empty with not all vertices in result, hence return {}. If it's equal then return result.
  // Time Complexity - O(Vertices + Edges)
  // Space Complexity - O(Vertices)

  std::vector<int> in_deg(n);

  for (int i = 0; i < n; i++) {
    for (auto ele : adj[i]) {
      in_deg[ele]++;
    }
  }

  std::queue<int> q;

  for (int i = 0; i < n; i++) {
    if (in_deg[i] == 0) {
      q.push(i);
    }
  }

  std::vector<int> result;

  while (!q.empty()) {
    int node = q.front();
    q.pop();
    result.push_back(node);

    for (auto it : adj[node]) {
      in_deg[it]--;
      if (in_deg[it] == 0) {
        q.push(it);
      }
    }
  }

  if ((int) result.size() != n) {
    std::cout << "Graph contains cycle!";
    return {};
  }

  return result;
}

int main() {
  int n = 6; // No. of nodes
  std::vector<std::vector<int>> edges = { {0, 1}, {1, 2}, {2, 3}, {4, 5}, {5, 1}, {5, 2} };
  std::vector<std::vector<int>> adj(n);

  for (auto edge : edges) {
    adj[edge[0]].push_back(edge[1]);
  }

  std::cout << "Topological sorting of the graph: ";
  std::vector<int> result = topologicalSort(adj, n);

  for (auto i : result) {
    std::cout << i << " ";
  }

  return 0;
}
