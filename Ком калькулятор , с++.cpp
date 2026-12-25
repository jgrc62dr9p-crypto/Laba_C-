#include <iostream>
#include <queue>
#include <vector>
#include <functional>
#include <iomanip>

int main() {
      int n;
      std::cin >> n;

      std::priority_queue<long long, std::vector<long long>,
                             std::greater<long long>> q;

      for (int i = 0; i < n; ++i) {
          long long x;
          std::cin >> x;
          q.push(x);
      }

      long long ans = 0;
      while (q.size() > 1) {
          long long a = q.top();
          q.pop();
          long long b = q.top();
          q.pop();

          long long s = a + b;
          ans += s;
          q.push(s);
      }

      std::cout << std::fixed << std::setprecision(2)
                 << ans * 0.05 << '\n';
}
