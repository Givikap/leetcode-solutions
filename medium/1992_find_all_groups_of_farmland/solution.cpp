#include <stack>
#include <vector>

class Solution {
public:
  std::vector<std::vector<int>>
  findFarmland(std::vector<std::vector<int>> &land) {
    const size_t n = land.size();
    const size_t m = land.front().size();

    std::vector<std::vector<int>> groups;

    for (size_t row{}; row < n; ++row) {
      for (size_t col{}; col < m; ++col) {
        if (land[row][col] == 1) {
          std::vector<int> group = {
              static_cast<int>(row), static_cast<int>(col),
              static_cast<int>(row), static_cast<int>(col)};

          std::stack<std::pair<size_t, size_t>> st;
          st.push({row, col});

          while (!st.empty()) {
            auto [r, c] = st.top();
            st.pop();

            land[r][c] = 0;

            group[2] = std::max(group[2], static_cast<int>(r));
            group[3] = std::max(group[3], static_cast<int>(c));

            if (r + 1zu < n && land[r + 1zu][c] == 1)
              st.push({r + 1zu, c});
            if (c + 1zu < m && land[r][c + 1zu] == 1)
              st.push({r, c + 1zu});
          }

          groups.push_back(group);
        }
      }
    }

    return groups;
  }
};
