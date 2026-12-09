class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> last_seen;
        int left=0,maxlen=0;
        for(int right=0;right<s.length();right++){
            char ch = s[right];
            if(last_seen.count(ch) && last_seen[ch]>=left){
                left = last_seen[ch]+1;
            }
            last_seen[ch]=right;
            maxlen=max(maxlen,right-left+1);
        }
        return maxlen;
    }
};