class Solution {
private:
    void countString(string str, unordered_map<string, vector<string>>&mp){
        string copy = str;
        sort(copy.begin(), copy.end());

        if(mp.find(copy) != mp.end()){
            mp[copy].push_back(str);
        } else{
            mp[copy] = {str};
        }
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
       unordered_map<string, vector<string>>groups;

       for(auto &str : strs){
        countString(str, groups);
       }

        vector<vector<string>>ans;

       for(auto &it: groups){
        ans.push_back(it.second);
       }

       return ans;
        

    }
};
