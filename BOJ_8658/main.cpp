#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n;
  cin >> n;

  for (auto i = 2; i <= n; ++i) {
    if (n % i != 0) {
      cout << i << ' ';
      break;
    }
  }

  for (auto i = n - 1; 0 < i; --i) {
    if (n % i != 0) {
      cout << i;
      return 0;
    }
  }

  return 0;
}
