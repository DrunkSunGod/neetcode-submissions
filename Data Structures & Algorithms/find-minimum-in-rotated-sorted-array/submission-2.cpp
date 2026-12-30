class Solution {
private:
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int ans = 0;
        int s = 0;
        int e = n-1;

        while(s <= e){
            int mid = s + (e-s)/2;
            int curr = nums[mid];
            int prev = mid-1 >= 0 ? nums[mid-1] : INT_MAX;
            int next = mid+1 < n ? nums[mid+1] : INT_MAX;
            if(curr < prev && curr < next) return curr ;
            else if(curr >= nums[0]){
                if(mid == n-1) return nums[0];
                else s = mid+1;
            } else{
                if(mid == n-1) return nums[mid];
                e = mid-1;
            }
        }

        return -1;
    }
};
