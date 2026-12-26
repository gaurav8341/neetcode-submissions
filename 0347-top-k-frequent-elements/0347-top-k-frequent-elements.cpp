class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq_map;
        freq_map.reserve(nums.size()); // reserve the memory to avoid reallocation later
        for(auto x: nums){ 
            // here instead of auto x: nums ,,,, int& x : nums should also work
            // auto creates new copy everytime, but auto& or int& will take the reference so no copy overhead
            freq_map[x]++; 
        }

        // priority_queue<tuple<int, int>> res; // by default its max heap
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> res; 
        // 1. Template T
        // 2. vector<T>
        // 3. Comparator function
        for(const auto& [key, value]: freq_map){
            // res.emplace(value, key); // emplace creates the pair or any other obect in place inside the vector memory instead of creating else where and copying here
            // while(res.size() > k){
            //     res.pop();
            // }
            if(res.size() < k){
                res.emplace(value, key);
            }else if(res.top().first < value){
                res.pop();
                res.emplace(value, key);
            }
        }

        vector<int> results;
        results.reserve(k);
        while(!res.empty()){
            const auto [value, key] = res.top();
            results.push_back(key);
            res.pop(); 
        }

        return results;

    }
};