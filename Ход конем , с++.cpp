#include <iostream>
#include <vector>

int main() {
      int n, m;
      std::cin >> n >> m;

      std::vector<std::vector<long long>> dp(n, std::vector<long long>(m, 0));
      dp[0][0] = 1;

      for (int i = 0; i < n; ++i) {
          for (int j = 0; j < m; ++j) {
               if (i >= 2 && j >= 1) {
                   dp[i][j] += dp[i - 2][j - 1];
               }
               if (i >= 1 && j >= 2) {
                   dp[i][j] += dp[i - 1][j - 2];
               }
          }
      }

      std::cout << dp[n - 1][m - 1] << '\n';
}
