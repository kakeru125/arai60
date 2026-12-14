class Solution {
 public:
  vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2,
                                     int k) {
    using Candidate = std::tuple<int, int, int>;
    std::priority_queue<Candidate, std::vector<Candidate>,
                        std::greater<Candidate>>
        candidates;

    std::vector<std::vector<int>> result;

    for (int i = 0; i < k && i < nums1.size(); i++) {
      candidates.emplace(nums1[i] + nums2[0], i, 0);
    }

    while (result.size() < k) {
      auto [sum, i, j] = candidates.top();
      result.push_back({nums1[i], nums2[j]});
      candidates.pop();

      if (j + 1 < nums2.size()) {
        candidates.emplace(nums1[i] + nums2[j + 1], i, j + 1);
      }
    }
    return result;
  }
};
