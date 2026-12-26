class Solution {
private:
    int calculateMaxSequenceLength(int num,  unordered_map<int,int>&len, unordered_map<int,bool>&present){
        if(len[num]) return len[num];
        if(!present[num+1]) return 1;
        return len[num] = calculateMaxSequenceLength(num+1, len, present) + 1;
    }
public:
    int longestConsecutive(vector<int>& nums) {
      unordered_map<int,int>len;
      unordered_map<int,bool>present;

      for(auto &num: nums){
        present[num] = true;
      }

      int ans = 0;

      for(auto &num : nums){
        if(len[num]){
            ans = max(ans, len[num]);
        } else {
            int currMaxLen = calculateMaxSequenceLength(num, len, present);
            ans = max(ans, currMaxLen);
        }
      }

      return ans;
    }
};
