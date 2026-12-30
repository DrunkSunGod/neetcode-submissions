vector<int>dp(50,-1);
class Solution {
public:
    int climbStairs(int n) {
      int prev = 1;
      int prevPrev = 1;
      for(int i = 2; i <= n; i++){
        int curr = prev + prevPrev;
        prevPrev = prev;
        prev = curr;
      }
      return prev;
    }
};
