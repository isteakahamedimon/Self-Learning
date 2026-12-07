#include<iostream>

void dfs(std::vector<std::vector<int>>& graph, int src) {

    std::vector<int> stack;
    std::vector<int> used(graph.size());
    std::vector<int> visited;
    
    stack.push_back(src);
    used[src] = 1;
    
    while(stack.size() != 0) {

//         std::cout << "stack size: " << stack.size() << std::endl;

        int node = stack[stack.size() - 1];
        int node_visited = 1;

        for(auto& n : graph[node]) {
            if(!used[n]) {
                stack.push_back(n);
                used[n] = 1;
                node_visited = 0;
                break;
            }
        }

        if(node_visited) {
            visited.push_back(node);
            stack.pop_back();
        }

    }
    
    // printing visited nodes' order in dfs
    std::cout << "Visited nodes' order: ";
    for(auto& node : visited)
        std::cout << node << " ";
    std::cout << std::endl;

}

int main() {
    std::vector<std::vector<int>> graph = {
        {1, 2},
        {0, 3, 4},
        {0, 5, 6},
        {1},
        {1, },
        {2, },
        {2}
    };

    int src = 0;
    dfs(graph, src);

    return 0;
}
