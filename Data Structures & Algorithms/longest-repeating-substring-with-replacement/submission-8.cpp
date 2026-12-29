class Solution {
private:
 public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int r = 0;
        int maxF = 0;
        vector<int>hash(26,0);
        int n = s.size();
        int ans = 0;
        while(r < n){
            hash[s[r] - 'A']++;
            maxF = max(maxF, hash[s[r] - 'A']);
            if(k + maxF >= r-l+1){
                ans = max(ans,r-l+1);
                r++;
            } else{
                hash[s[l]-'A']--;
                maxF = 0;
                for(int i = 0; i < 26; i++){
                    maxF = max(maxF, hash[i]);
                }
                l++;
                hash[s[r] - 'A']--;
            }
        }

        return ans;
    }
};
