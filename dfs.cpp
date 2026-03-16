#include <iostream>
#include <vector>
using namespace std;

vector<int> graph[10];
bool visited[10];

void DFS(int node) {
    visited[node] = true;
    cout << node << " ";

    for (int i = 0; i < graph[node].size(); i++) {
        int next = graph[node][i];
        if (!visited[next]) {
            DFS(next);
        }
    }
}

int main() {
    int n, e;
    cout << "Jumlah edge: ";
    cin >> e;

    cout << "Masukkan pasangan node:\n";
    for(int i = 0; i < e; i++) {
        int a,b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    cout << "Hasil DFS mulai dari node 0:\n";
    DFS(0);

    return 0;
}

void DFS(int v){
    visited[v] = 1;

    for(int i = 0; i < n; i++){
        if(graph[v][i] == 1 && !visited[i]){
            DFS(i);
        }
    }
}

