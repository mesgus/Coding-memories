#include <iostream>
#include <vector>
#include <string>

using namespace std;

const int MAXN = 100005;
vector<int> adj[MAXN];
bool visited[MAXN];

bool hasCycle(int v, int p) {
    visited[v] = true;
    for(auto u: adj[v]){
        if(u == p) continue;
        if(visited[u]) return true;
        if(hasCycle(u, v)) return true;
    }
    return false; 
}


void reset(int n) {
    for (int i = 0; i <= n; i++) {
        adj[i].clear();
        visited[i] = false;
    }
}

void run_test(int id, int n, vector<pair<int, int>> edges, bool expected) {
    reset(n);
    for (auto edge : edges) {
        adj[edge.first].push_back(edge.second);
        adj[edge.second].push_back(edge.first);
    }

    bool result = false;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            if (hasCycle(i, -1)) {
                result = true;
                break;
            }
        }
    }

    cout << "Teste #" << id << ": " << (result == expected ? "PASSOU" : "FALHOU") 
         << " (Esperado: " << (expected ? "Com Ciclo" : "Sem Ciclo") << ")" << endl;
}

int main() {
    // Caso 1: Uma linha simples (Árvore)
    // 1 - 2 - 3
    run_test(1, 3, {{1, 2}, {2, 3}}, false);

    // Caso 2: Um triângulo (Ciclo)
    // 1 - 2, 2 - 3, 3 - 1
    run_test(2, 3, {{1, 2}, {2, 3}, {3, 1}}, true);

    // Caso 3: Componentes desconectados, um deles com ciclo
    // 1 - 2 | 3 - 4, 4 - 5, 5 - 3
    run_test(3, 5, {{1, 2}, {3, 4}, {4, 5}, {5, 3}}, true);

    // Caso 4: Estrela (Árvore)
    // 1-2, 1-3, 1-4, 1-5
    run_test(4, 5, {{1, 2}, {1, 3}, {1, 4}, {1, 5}}, false);

    return 0;
}