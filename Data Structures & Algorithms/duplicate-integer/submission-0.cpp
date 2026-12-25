class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,bool>present;

        for(int i = 0; i < n; i++){
            int el = nums[i];
            if(present[el]){
                return true;
            } else{
                present[el] = true;
            }
        }

        return false;
    }
};