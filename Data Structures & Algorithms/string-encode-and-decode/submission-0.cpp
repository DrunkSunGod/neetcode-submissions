class Solution {
public:

    string encode(vector<string>& strs) {
        string code;
        int n = strs.size();
        code += to_string(n);
        for(int i = 0; i < n; i++){
            code.push_back(' ');
            code += to_string(strs[i].size());
        }
        code.push_back(' ');
        for(int i = 0; i < n; i++){
            for(int j = 0; j < strs[i].size(); j++){
                code.push_back(strs[i][j]);
            }
        }

        return code;
    }

    vector<string> decode(string s) {
        int sz = s.size();
        int i = 0;
        string nStrings;
        while( i < sz){
            if(s[i] == ' '){
                i++;
                break;
            }
            else{
                nStrings.push_back(s[i]);
                i++;
            }
        }
        vector<int>sizes(stoi(nStrings), 0);
        int j = 0;
        while(j < stoi(nStrings)){
            string currSizeString;
            while(i < sz){
                if(s[i] == ' '){
                    sizes[j] = stoi(currSizeString);
                    i++;
                    j++;
                    break;
                }
                currSizeString.push_back(s[i]);
                i++;
            }

        }
        vector<string>ans(stoi(nStrings), "");
        for(int k = 0; k < stoi(nStrings) ; k++){
            int charsToCollect = sizes[k];
            int l = 0; 
            while(l < charsToCollect){
                ans[k].push_back(s[i]);
                i++;
                l++;
            }
        }

        return ans;
    }
};
