class Solution {
public:
    int maxArea(vector<int>& heights) {
        // Lets say I am at idx i, the maximum water I can trap is
        // h[i] * (n - 1-i): then, if I have to move ahead, i will move to k s.t
        // h[k] * (n-k-1) >= h[i] * (n-i-1)
        // For moving backwards from j
        // h[l]* (n-l) >= h[j] * (n-j);
        int n = heights.size();
        int i = 0;
        int j = n-1;
        int result = 0;
        while(i < j){
            int currMax = min(heights[i], heights[j]) * (j-i);
            result = max(result, currMax);
            int l = i+1;
            while(l < n && heights[l] * (n-l-1) <= heights[i] * (n-i-1)){
                l++;
            }
            if(l != n){
                i = l;
                currMax = min(heights[i], heights[j]) * (j-i);
            result = max(result, currMax);
            }
            int m = j-1;
            while(m>=0 && heights[m] * (m) <= heights[j] * (j)){
                m--;
            }
            if(m != -1){
                j=m;
                currMax = min(heights[i], heights[j]) * (j-i);
            result = max(result, currMax);
            }
            if(m == -1 && l == n) break;
        }

        return result;

    }
};
