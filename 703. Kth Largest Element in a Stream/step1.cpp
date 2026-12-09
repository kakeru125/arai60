class KthLargest {
 private:
  int k_;
  std::priority_queue<int, std::vector<int>, std::greater<int>> min_heap_;

 public:
  KthLargest(int k, vector<int>& nums) : k_(k) {
    for (int num : nums) {
      add(num);
    }
  }

  int add(int val) {
    min_heap_.push(val);

    if (min_heap_.size() > k_) {
      min_heap_.pop();
    }

    return min_heap_.top();
  }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */
