class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty())
            return "";
        string& prefix = strs[0];
        int len = prefix.size();
        for (int i = 1; i < strs.size(); i++) {
            string& word = strs[i];
            int j = 0;
            while (j < len && j < word.size()) {
                if (prefix[j] != word[j])
                    break;
                j++;
            }
            len = j;
        }
        if (len == 0)
            return "";
        return prefix.substr(0, len);
    }
};