#include <iostream>
#include <vector>
#include <queue>

int main() {
      int n;
      std::cin >> n;

      std::vector<std::vector<int>> g(n, std::vector<int>(n));
      for (int i = 0; i < n; ++i) {
             for (int j = 0; j < n; ++j) {
                 std::cin >> g[i][j];
             }
      }

      int s, t;
      std::cin >> s >> t;
      --s;
      --t;

      std::vector<int> dist(n, -1);
      std::queue<int> q;
      dist[s] = 0;
      q.push(s);

      while (!q.empty()) {
             int v = q.front();
             q.pop();

             for (int u = 0; u < n; ++u) {
                 if (g[v][u] && dist[u] == -1) {
                     dist[u] = dist[v] + 1;
                     q.push(u);
                 }
             }
      }

      std::cout << dist[t] << '\n';
}
