class Solution {
   private:
    int getHash(char ch) {
        if (ch >= 'A' && ch <= 'Z')
            return ch - 'A' + 26;
        else
            return ch - 'a';
    }

   public:
    string minWindow(string s, string t) {
        if (s == "" || t == "") return "";

        int n = s.size();
        string ans = "";
        vector<int> freqT(52, 0);
        for (auto& ch : t) {
            int key = getHash(ch);
            freqT[key]++;
        }

        int l = 0;
        int r = 0;
        int lMin = -1;
        int rMin = -1;
        vector<int> currFreq(52, 0);
        while (r < n) {
            int rightKey = getHash(s[r]);
            currFreq[rightKey]++;
            bool contains = true;
            for (int i = 0; i < 52; i++) {
                if (freqT[i] > currFreq[i]) contains = false;
            }

            if (contains) {
                int leftKey = getHash(s[l]);
                while (currFreq[leftKey] > freqT[leftKey]) {
                    currFreq[leftKey]--;
                    l++;
                    leftKey = getHash(s[l]);
                }

                if (lMin == -1 || (rMin - lMin + 1 > r - l + 1)) {
                    lMin = l;
                    rMin = r;
                }

            }
            r++;
        }

        if (lMin == -1)
            return ans;
        else {
            for (int i = lMin; i <= rMin; i++) {
                ans += s[i];
            }
            return ans;
        }
    }
};
