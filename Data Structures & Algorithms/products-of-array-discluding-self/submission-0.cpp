class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
      int n = nums.size();
      vector<int>prefix(n,1);
      vector<int>suffix(n,1);

      for(int i = 0; i < n; i++){
        int prev = i - 1 >= 0 ? prefix[i-1] : 1;
        prefix[i] = prev*nums[i];
      }
       for(int i = n-1; i > 0; i--){
        int prev = i + 1 < n ? suffix[i+1] : 1;
        suffix[i] = prev*nums[i];
      }

      vector<int>ans(n,-1);
      for(int i = 0; i < n; i++){
        int prev = i - 1 >= 0 ? prefix[i-1] : 1;
        int next = i + 1 < n ? suffix[i+1] : 1;
        ans[i] = prev*next;
      }
      
      return ans;

    }
};
