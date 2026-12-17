#include <string>
#include <unordered_set>

class Solution {
public:
  int countValidWords(std::string sentence) {
    std::string_view sentenceView = std::string_view(sentence);
    std::unordered_set<char> punctuationSet = {' ', '-', '!', '.', ','};

    auto isValidWord = [&](std::string_view wordView) {
      bool hyphenPresent = false;

      for (size_t i{}; i + 1zu < wordView.size(); ++i) {
        if (wordView[i] == '-') {
          if (hyphenPresent || i == 0zu || !isalpha(wordView[i - 1zu]) ||
              !isalpha(wordView[i + 1zu]))
            return false;

          hyphenPresent = true;
        } else if (!isalpha(wordView[i]))
          return false;
      }

      if (!isalpha(wordView.back()) &&
              !punctuationSet.contains(wordView.back()) ||
          (wordView.front() == '-' || wordView.back() == '-'))
        return false;

      return true;
    };

    int count = 0;

    for (size_t left{}, right{}; left < sentence.size(); ++right) {
      while (left < sentence.size() && sentence[left] == ' ')
        ++left;

      right = left;

      while (right < sentence.size() && sentence[right] != ' ')
        ++right;

      if (isValidWord(sentenceView.substr(left, right - left)))
        ++count;

      while (right < sentence.size() && sentence[right] == ' ')
        ++right;

      left = right;
    }

    return count;
  }
};
