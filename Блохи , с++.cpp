#include <iostream>
#include <vector>
#include <queue>
#include <utility>

int main() {
      int n, m, s, t, k;
      std::cin >> n >> m >> s >> t >> k;
      --s;
      --t;

      int dx[] = {2, 2, -2, -2, 1, 1, -1, -1};
      int dy[] = {1, -1, 1, -1, 2, -2, 2, -2};

      std::vector<std::vector<int>> dist(n, std::vector<int>(m, -1));
      std::queue<std::pair<int, int>> q;
      dist[s][t] = 0;
      q.push({s, t});

      while (!q.empty()) {
          auto [x, y] = q.front();
          q.pop();

          for (int i = 0; i < 8; ++i) {
               int nx = x + dx[i];
               int ny = y + dy[i];

               if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                     dist[nx][ny] == -1) {
                     dist[nx][ny] = dist[x][y] + 1;
                     q.push({nx, ny});
               }
          }
      }

      long long ans = 0;
      for (int i = 0; i < k; ++i) {
          int x, y;
          std::cin >> x >> y;
          --x;
          --y;

          if (dist[x][y] == -1) {
               std::cout << -1 << '\n';
               return 0;
          }
          ans += dist[x][y];
      }

      std::cout << ans << '\n';
}
