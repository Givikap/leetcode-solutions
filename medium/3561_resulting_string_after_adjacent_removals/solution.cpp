#include <algorithm>
#include <cstdlib>
#include <set>
#include <string>

class Solution {
public:
  std::string resultingString(std::string s) {
    const std::set<int> diffs = {1, 25};
    std::string st;

    for (const auto &ch : s) {
      if (!st.empty() &&
          std::ranges::find(diffs, abs(static_cast<int>(st.back() - ch))) !=
              diffs.end())
        st.pop_back();
      else
        st.push_back(ch);
    }

    return st;
  }
};
