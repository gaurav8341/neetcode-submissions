class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> anagrams_groups;
        vector<vector<string>> anagrams;
        for(auto& it : strs){
            string sorted = it;
            std::sort(sorted.begin(), sorted.end());
            anagrams_groups[sorted].push_back(it);
        }

        for(const auto &[key, val]: anagrams_groups){
            anagrams.push_back(val);
        }

        return anagrams;

    }
};