class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<int>copy = nums;
        vector<vector<int>>ans;
        int i = 0;

        sort(copy.begin(), copy.end());

        while(i < n){
            int prev = i-1 >= 0 ? copy[i-1] : INT_MIN;
            if(copy[i] == prev){
                i++;
                continue;
            }
            if(copy[i] > 0) break;
            int j = i+1;
            int k = n-1;

            while(j < k){
                int prevJ = j-1 >= 0 && j-1 != i ? copy[j-1] : INT_MIN;
                int prevK = k+1 < n ? copy[k+1] : INT_MIN;
                if(prevJ == copy[j]){
                    j++;
                    continue;
                }
                if(prevK == copy[k]){
                    k--;
                    continue;
                }
                int sum = copy[i] + copy[j] + copy[k];
                if(sum == 0){
                    ans.push_back({copy[i], copy[j], copy[k]});
                    j++; k--;
                } else if(sum < 0){
                    j++;
                } else{
                    k--;
                }
            }

            i++;
        }

        return ans;
    }
};
