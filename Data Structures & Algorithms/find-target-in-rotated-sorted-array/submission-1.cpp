class Solution {
private:
    int findPivot(vector<int>&nums){
        int n = nums.size();
        int s = 0;
        int e = n-1;
        while(s <= e){
            int mid = s + (e-s)/2;
            int curr = nums[mid];
            int next = mid+1 < n ? nums[mid+1] : INT_MAX;
            int prev = mid-1 >= 0 ? nums[mid-1] : INT_MAX;
            if(curr < prev && curr < next) return mid;
            else if(curr >= nums[0]){
                if(mid == n-1) return 0;
                s = mid+1;
            } else {
                e = mid-1;
            }
        }

        return -1;
    }
public:
    int search(vector<int>& nums, int target) {
        int s1 = 0;
        int e1 =  findPivot(nums)-1;
        int n = nums.size();
        int s2 = e1+1;
        int e2 = n-1;
        
        while(s1 <= e1){
            int mid = s1 + (e1-s1)/2;
            if(nums[mid] == target) return mid;
            else if(nums[mid] > target) e1 = mid-1;
            else s1 = mid+1;
        }

        while(s2 <= e2){
            int mid = s2 + (e2-s2)/2;
            if(nums[mid] == target) return mid;
            else if(nums[mid] > target) e2 = mid-1;
            else s2 = mid+1;
        }

        return -1;

    }
};
