class TrieNode {
public:
    TrieNode* children[26];
    string word;

    TrieNode() {
        word = "";

        for(int i = 0; i < 26; i++) {
            children[i] = NULL;
        }
    }
};

class Solution {
public:
    TrieNode* root = new TrieNode();

    void insert(string word) {

        TrieNode* node = root;

        for(char ch : word) {

            int index = ch - 'a';

            if(node->children[index] == NULL) {
                node->children[index] = new TrieNode();
            }

            node = node->children[index];
        }

        node->word = word;
    }

    void dfs(vector<vector<char>>& board, int row, int col,
             TrieNode* node, vector<string>& ans) {

        char ch = board[row][col];

        int index = ch - 'a';

        if(node->children[index] == NULL) {
            return;
        }

        node = node->children[index];

        if(node->word != "") {
            ans.push_back(node->word);
            node->word = "";
        }

        board[row][col] = '#';

        if(row > 0 && board[row-1][col] != '#') {
            dfs(board, row-1, col, node, ans);
        }

        if(row < board.size()-1 && board[row+1][col] != '#') {
            dfs(board, row+1, col, node, ans);
        }

        if(col > 0 && board[row][col-1] != '#') {
            dfs(board, row, col-1, node, ans);
        }

        if(col < board[0].size()-1 && board[row][col+1] != '#') {
            dfs(board, row, col+1, node, ans);
        }

        board[row][col] = ch;
    }

    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        for(string word : words) {
            insert(word);
        }

        vector<string> ans;

        int rows = board.size();
        int cols = board[0].size();

        for(int row = 0; row < rows; row++) {

            for(int col = 0; col < cols; col++) {

                dfs(board, row, col, root, ans);
            }
        }

        return ans;
    }
};