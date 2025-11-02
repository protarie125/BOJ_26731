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

  string s;
  cin >> s;

  for (auto i = 'A'; i <= 'Z'; ++i) {
    bool found = false;
    for (const auto& c : s) {
      if (c == i) {
        found = true;
        break;
      }
    }

    if (!found) {
      cout << i;
      return 0;
    }
  }

  return 0;
}
