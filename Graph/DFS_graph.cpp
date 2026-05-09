//DFS graph
#include <iostream>
using namespace std;

#define max_vertices 5
#include <stack>

void addEdge(int graph[max_vertices][max_vertices], int u, int v){
    graph[u][v] = 1;
    graph[v][u] = 1;
}

void DFS(int graph[max_vertices][max_vertices], int start, char names[]){
    bool visited[max_vertices] = {false};
    stack<int> s;

    visited[start] = true;
    s.push(start);

    while(!s.empty()){
        int node = s.top();
        s.pop();
        cout << names[node] << " ";

        // Corrected loop: from max_vertices - 1 down to 0
        for(int i = max_vertices - 1; i >= 0; i--){
            if(graph[node][i] == 1 && !visited[i]){
                visited[i] = true;
                s.push(i);
            }
        }
    }
}

int main(){
    int graph[max_vertices][max_vertices] = {0};
    char names[max_vertices] = {'A', 'B', 'C', 'D', 'E'};

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 2, 3);
    addEdge(graph, 2, 4);
    addEdge(graph, 4, 3);

    int start = 0;
    DFS(graph, start, names);

    return 0;
}
