class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        int n = s.size();
        // Simple visible hash fn avoids collisions
        int freq[26];
        for(int i = 0; i < 26; i++){
            freq[i] = 0;
        }
        
        // Make freq map with one string
        for(int i = 0; i < n; i++){
            freq[s[i] - 'a']++;
        }
        // Reduce all frequencies back to 0
        for(int i = 0; i < n; i++){
            freq[t[i] - 'a']--;
        }
        // Check for 0
        for(int i = 0; i < n; i++){
            if(freq[s[i] - 'a'] != 0) return false;
        }

        return true;

    }
};
