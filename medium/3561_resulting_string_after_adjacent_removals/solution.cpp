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
      int diff = 0;
      if (!st.empty())
        diff = abs(static_cast<int>(st.back() - ch));

      if (diff == 1 || diff == 25)
        st.pop_back();
      else
        st.push_back(ch);
    }

    return st;
  }
};
