class Solution {
    char toLowerCase(char a){
        int gap = 'a' - 'A';
        if(a >= 'A' && a <= 'Z') return (a + gap);
        else return a;
    }
    string stripAllNonAlphaNumericCharacters(string str){
        string result;
        for(auto &ch : str){
            if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')) result.push_back(ch);
            else continue;
        }

        return result;
    }
public:
    bool isPalindrome(string s) {
        string str = stripAllNonAlphaNumericCharacters(s);
        int n = str.size();
        int i = 0;
        int j = n-1;
        while(i <= j){
            if(toLowerCase(str[i++]) != toLowerCase(str[j--])) return false;
        }
        return true;
    }
};
