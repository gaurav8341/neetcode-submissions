class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq_map;

        for(auto x: nums){ 
            // here instead of auto x: nums ,,,, int& x : nums should also work
            // auto creates new copy everytime, but auto& or int& will take the reference so no copy overhead
            freq_map[x]++; // *x should work because x is an pointer 
        }

        // priority_queue<tuple<int, int>> res; // by default its max heap
        priority_queue<tuple<int, int>, vector<tuple<int, int>>, greater<tuple<int, int>>> res; 
        // 1. Template T
        // 2. vector<T>
        // 3. Comparator function
        for(const auto& [key, value]: freq_map){
            res.push({value, key});
            while(res.size() > k){
                res.pop();
            }
        }

        vector<int> results;
        while(!res.empty()){
            const auto&[value, key] = res.top();
            results.push_back(key);
            res.pop(); 
        }

        return results;

    }
};