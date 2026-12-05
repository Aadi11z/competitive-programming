// 2-level Topological Sorting (Kahn's Algorithm)
// Conditions:
// 1. Every item must come after its prereq items
// 2. Items from the same group must appear together

#include<vector>
#include<queue>
#include<iostream>

std::vector<int> topologicalSort(const std::vector<std::vector<int>>& adj) {
    int vertices = static_cast<int>(adj.size());
    std::vector<int> in_deg(vertices, 0);

    for (int i = 0; i < vertices; i++) {
        for (int node : adj[i]) {
            in_deg[node]++;
        }
    }

    std::queue<int> q;

    for (int i = 0; i < vertices; i++) {
        if (in_deg[i] == 0) {
            q.push(i);
        }
    }

    std::vector<int> order;
    order.reserve(vertices);

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        order.push_back(node);

        for (int element : adj[node]) {
            in_deg[element]--;

            if (in_deg[element] == 0) {
                q.push(element);
            }
        }
    }

    if (order.size() != adj.size()) {
        return {};
    }
    return order;
}

std::vector<int> sortItems(int n, int m, std::vector<int>& group, std::vector<std::vector<int>>& beforeItems) {
    int grp_cnt = m;

    for (int i = 0; i < n; i++) {
        if (group[i] == -1) {
            group[i] = grp_cnt;
            grp_cnt++;
        }
    }

    std::vector<std::vector<int>> itemGraph(n);
    std::vector<std::vector<int>> groupGraph(grp_cnt);

    for (int i = 0; i < n; i++) {
        for (int prereq : beforeItems[i]) {
            itemGraph[prereq].push_back(i);

            int from = group[prereq];
            int to = group[i];

            if (from != to) {
                groupGraph[from].push_back(to);
            }
        }
    }

    std::vector<int> itemOrder = topologicalSort(itemGraph);

    if (itemOrder.size() != static_cast<size_t>(n)) {
        return {};
    }

    std::vector<int> groupOrder = topologicalSort(groupGraph);

    if (groupOrder.size() != static_cast<size_t>(grp_cnt)) {
        return {};
    }

    std::vector<std::vector<int>> itemsInGroup(grp_cnt);

    for (int item : itemOrder) {
        itemsInGroup[group[item]].push_back(item);
    }

    std::vector<int> answer;
    answer.reserve(n);

    for (int grp_id : groupOrder) {
        for (int item : itemsInGroup[grp_id]) {
            answer.push_back(item);
        }
    }
    return answer;
}

int main() {
    int n = 8;
    int m = 2;
    std::vector<int> group = {-1, -1, 1, 0, 0, 1, 0, -1};
    std::vector<std::vector<int>> beforeItems = {{}, {6}, {5}, {6}, {3, 6}, {}, {}, {}};

    std::vector<int> final = sortItems(n, m, group, beforeItems);

    for (auto item : final) std::cout << item << " ";

    return 0;
}
