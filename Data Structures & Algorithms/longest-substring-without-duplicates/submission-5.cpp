class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> idx;
        int n = s.size();
        if(n == 1) return n;
        int i = 0;
        int j = 0;
        int ans = 0;
        while (j < n) {
            char ch = s[j];
           if(idx.find(ch) != idx.end() && idx[ch] >= i){
                i = idx[ch] + 1;
                idx[ch] = j;
                j++;
            } else{
                idx[ch] = j;
                int currLen = j - i + 1;
                ans = max(currLen, ans);
                j++;
            }
        }

        return ans;
    }
};
