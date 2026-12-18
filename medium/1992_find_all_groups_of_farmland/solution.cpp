#include <stack>
#include <vector>

class Solution {
public:
  std::vector<std::vector<int>>
  findFarmland(std::vector<std::vector<int>> &land) {
    const size_t rows = land.size();
    const size_t cols = land.front().size();

    std::vector<std::vector<int>> groups;

    for (size_t r1{}; r1 < rows; ++r1) {
      for (size_t c1{}; c1 < cols; ++c1) {
        if (land[r1][c1] == 1) {
          size_t r2 = r1;
          size_t c2 = c1;

          while (r2 + 1zu < rows && land[r2 + 1zu][c1] == 1)
            ++r2;
          while (c2 + 1zu < cols && land[r1][c2 + 1zu] == 1)
            ++c2;

          for (size_t r = r1; r <= r2; ++r) {
            for (size_t c = c1; c <= c2; ++c) {
              land[r][c] = 0;
            }
          }

          groups.push_back({static_cast<int>(r1), static_cast<int>(c1),
                            static_cast<int>(r2), static_cast<int>(c2)});
        }
      }
    }

    return groups;
  }
};
