class TrieNode {
public:
    vector<TrieNode*> children;
    TrieNode(){
        children.resize(27);
    }
};

class PrefixTree {
   private:
    TrieNode* root;

   public:
    PrefixTree() { root = new TrieNode(); }

    void insert(string word) {
        TrieNode* curr = root;
        for (int i = 0; i < word.length(); i++) {
            int idx = word[i] - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->children[26] = new TrieNode();
    } 

    bool search(string word) {
        TrieNode* curr = root;
        for (int i = 0; i < word.length(); i++) {
            int idx = word[i] - 'a';
            if (curr->children[idx])
                curr = curr->children[idx];
            else
                return false;
        }
        return curr->children[26] != nullptr;
    }

    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for (int i = 0; i < prefix.length(); i++) {
            int idx = prefix[i] - 'a';
            if (curr->children[idx])
                curr = curr->children[idx];
            else
                return false;
        }
        return true;
    }
};
