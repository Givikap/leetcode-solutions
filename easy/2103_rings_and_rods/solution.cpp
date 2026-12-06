#include <string>
#include <vector>

class Solution {
public:
  int countPoints(std::string rings) {
    std::vector<int> ringsTracker(10zu, 0);

    for (size_t i{}; i < rings.size(); i += 2zu) {
      int ring = 1;
      if (rings[i] == 'G')
        ring = 2;
      else if (rings[i] == 'B')
        ring = 4;

      ringsTracker[static_cast<size_t>(rings[i + 1zu] - '0')] |= ring;
    }

    int count = 0;
    for (const auto &ring : ringsTracker) {
      if (ring == 7)
        ++count;
    }

    return count;
  }
};
