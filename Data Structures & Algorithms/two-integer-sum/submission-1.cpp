class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int>idx;

        for(int i = 0; i < n; i++){
            idx[nums[i]] = i;
        }

        for(int i = 0; i < n; i++){
            int el = target - nums[i];
            if(idx.find(el) != idx.end() && idx[el] != i){
                return {i, idx[el]};
            }
        }

        return {-1, -1};
    }
};
