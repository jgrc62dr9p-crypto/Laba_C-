#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

int main() {
      int n, m;
      std::cin >> n >> m;

      std::vector<std::vector<int>> dp(n + 1, std::vector<int>(m + 1, 0));

      for (int i = 1; i <= n; ++i) {
          for (int j = 1; j <= m; ++j) {
               int x;
               std::cin >> x;
               dp[i][j] = x + std::max(dp[i - 1][j], dp[i][j - 1]);
          }
      }

      std::string path;
      int i = n, j = m;

      while (i > 1 || j > 1) {
          if (j == 1 || (i > 1 && dp[i - 1][j] >= dp[i][j - 1])) {
               path += 'D';
               --i;
          } else {
               path += 'R';
               --j;
          }
      }

      std::reverse(path.begin(), path.end());
      std::cout << dp[n][m] << '\n';
      for (char c : path) {
          std::cout << c << ' ';
      }
      std::cout << '\n';
}
