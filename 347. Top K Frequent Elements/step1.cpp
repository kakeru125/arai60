class Solution {
 public:
  vector<int> topKFrequent(vector<int>& nums, int k) {
    std::unordered_map<int, int> num_to_count;
    using FrequencyEntry = std::pair<int, int>;
    std::priority_queue<FrequencyEntry, std::vector<FrequencyEntry>,
                        std::greater<FrequencyEntry>>
        top_k;

    for (int num : nums) {
      num_to_count[num]++;
    }

    for (const auto& [num, count] : num_to_count) {
      top_k.push({count, num});
      if (top_k.size() > k) {
        top_k.pop();
      }
    }
    std::vector<int> result;

    while (top_k.size() > 0) {
      result.push_back(top_k.top().second);
      top_k.pop();
    }
    return result;
  }
};
