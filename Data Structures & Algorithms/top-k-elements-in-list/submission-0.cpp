class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> item_frequency;

        for(const auto &item : nums) {
            if (!item_frequency.count(item))
                item_frequency.insert({item, 1});
            else
                item_frequency[item]++;
        }    
        std::vector<int> result;
        for (int i = 0; i < k; ++i) {
            auto max_pair = std::max_element(
                item_frequency.begin(), 
                item_frequency.end(),
                [] (const std::pair<int, int> &p1,
                    const std::pair<int, int> &p2) {
                        return p1.second < p2.second;
                }
            ); 
            int max_item = max_pair->first;
            result.push_back(max_item);
            item_frequency[max_item] = -1;
        }
        return result;
    }
};
