class TrieNode {
public:
    TrieNode* children[26];
    bool isEnd;

    TrieNode() {
        isEnd = false;

        for(int i = 0; i < 26; i++) {
            children[i] = NULL;
        }
    }
};

class WordDictionary {
public:
    TrieNode* root;

    WordDictionary() {
        root = new TrieNode();
    }

    void addWord(string word) {

        TrieNode* node = root;

        for(char ch : word) {

            int index = ch - 'a';

            if(node->children[index] == NULL) {
                node->children[index] = new TrieNode();
            }

            node = node->children[index];
        }

        node->isEnd = true;
    }

    bool dfs(TrieNode* node, string& word, int pos) {

        if(pos == word.size()) {
            return node->isEnd;
        }

        char ch = word[pos];

        if(ch == '.') {

            for(int i = 0; i < 26; i++) {

                if(node->children[i] != NULL) {

                    if(dfs(node->children[i], word, pos + 1)) {
                        return true;
                    }
                }
            }

            return false;
        }

        int index = ch - 'a';

        if(node->children[index] == NULL) {
            return false;
        }

        return dfs(node->children[index], word, pos + 1);
    }

    bool search(string word) {
        return dfs(root, word, 0);
    }
};