#include <vector>

class Solution {
public:
  bool haveConflict(std::vector<std::string> &event1,
                    std::vector<std::string> &event2) {
    return event1[0] < event2[1] ? event1[1] >= event2[0]
                                 : event2[1] >= event1[0];
  }
};
