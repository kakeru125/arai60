class Solution {
 public:
  vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2,
                                     int k) {
    using Entry = std::tuple<int, int, int>;
    std::priority_queue<Entry, std::vector<Entry>, std::greater<Entry>> min_k;

    std::vector<std::vector<int>> result;

    for (int i = 0; i < k && i < nums1.size(); i++) {
      min_k.emplace(nums1[i] + nums2[0], i, 0);
    }

    while (result.size() < k) {
      auto [sum, i, j] = min_k.top();
      result.push_back({nums1[i], nums2[j]});
      min_k.pop();

      if (j + 1 < nums2.size()) {
        min_k.emplace(nums1[i] + nums2[j + 1], i, j + 1);
      }
    }
    return result;
  }
};
