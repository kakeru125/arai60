class Solution {
 public:
  bool isValid(string s) {
    std::unordered_map<char, char> bracket_pair = {
        {'(', ')'},
        {'{', '}'},
        {'[', ']'},
    };
    std::stack<char> expected_closing_brackets;

    for (char c : s) {
      auto it = bracket_pair.find(c);
      if (it != bracket_pair.end()) {
        expected_closing_brackets.push(it->second);
        continue;
      }

      if (expected_closing_brackets.empty() ||
          expected_closing_brackets.top() != c) {
        return false;
      }

      expected_closing_brackets.pop();
    }
    return expected_closing_brackets.empty();
  }
};
