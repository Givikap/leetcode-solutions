class Solution {
public:
  int countDigits(int num) {
    int numCopy = num;
    int count = 0;

    while (numCopy) {
      if (num % (numCopy % 10) == 0)
        ++count;

      numCopy /= 10;
    }

    return count;
  }
};
