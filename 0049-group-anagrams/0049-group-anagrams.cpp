class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams_groups;
        vector<vector<string>> anagrams;
        anagrams.reserve(strs.size());
        anagrams_groups.reserve(strs.size());
        for(string it : strs){
            string sorted = it;
            std::sort(sorted.begin(), sorted.end());
            anagrams_groups[sorted].push_back(it);
        }

        for(const auto &it: anagrams_groups){
            anagrams.push_back(it.second);
        }

        return anagrams;

    }
};