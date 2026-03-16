#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graph[10];
bool visited[10];

void BFS(int start) {
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while(!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for(int i = 0; i < graph[node].size(); i++) {
            int next = graph[node][i];

            if(!visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }
}

int main() {
    int e;
    cout << "Jumlah edge: ";
    cin >> e;

    cout << "Masukkan pasangan node:\n";
    for(int i=0;i<e;i++) {
        int a,b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    cout << "Hasil BFS mulai dari node 0:\n";
    BFS(0);

    return 0;
}