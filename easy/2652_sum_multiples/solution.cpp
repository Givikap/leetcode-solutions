#include <unordered_set>

class Solution {
public:
  int sumOfMultiples(int n) {
    std::unordered_set<int> numsSet;
    int sum = 0;

    for (const auto &divider : {3, 5, 7}) {
      for (int num = divider; num <= n; num += divider) {
        if (numsSet.contains(num))
          continue;

        numsSet.insert(num);
        sum += num;
      }
    }

    return sum;
  }
};
