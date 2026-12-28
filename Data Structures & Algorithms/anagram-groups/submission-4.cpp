class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> stringMap;
        for (string& str : strs) {
            string key = "";
            vector<int> counts(26, 0);
            for (char &c : str) {
                counts[c - 'a']++;
            }
            for (int c : counts) {
                key += to_string(c) + "#";
            }
            stringMap[key].push_back(str);
        }
        for ( auto &entry : stringMap) {
            result.push_back(entry.second);
        }
        return result;
    }
};
