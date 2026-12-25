#include <iostream>
#include <queue>
#include <tuple>

int main() {
      int n;
      std::cin >> n;

      char cave[30][30][30];
      int dist[30][30][30];
      std::queue<std::tuple<int, int, int>> q;

      for (int z = 0; z < n; ++z) {
          for (int x = 0; x < n; ++x) {
               for (int y = 0; y < n; ++y) {
                     std::cin >> cave[z][x][y];
                     dist[z][x][y] = -1;
                     if (cave[z][x][y] == 'S') {
                         q.push({z, x, y});
                         dist[z][x][y] = 0;
                     }
               }
          }
      }

      int dz[] = {1, -1, 0, 0, 0, 0};
      int dx[] = {0, 0, 1, -1, 0, 0};
      int dy[] = {0, 0, 0, 0, 1, -1};

      while (!q.empty()) {
          auto [z, x, y] = q.front();
          q.pop();

          if (z == 0) {
               std::cout << dist[z][x][y] << '\n';
               return 0;
          }

          for (int i = 0; i < 6; ++i) {
               int nz = z + dz[i], nx = x + dx[i], ny = y + dy[i];
               if (nz >= 0 && nz < n && nx >= 0 && nx < n &&
                     ny >= 0 && ny < n && cave[nz][nx][ny] != '#' &&
                     dist[nz][nx][ny] == -1) {
                     dist[nz][nx][ny] = dist[z][x][y] + 1;
                     q.push({nz, nx, ny});
               }
          }
      }
}
