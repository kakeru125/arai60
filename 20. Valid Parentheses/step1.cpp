class Solution {
 public:
  bool isValid(string s) {
    std::unordered_map<char, char> bracket_pair = {
        {'(', ')'},
        {'{', '}'},
        {'[', ']'},
    };
    std::stack<char> opening_brackets;

    for (char c : s) {
      auto it = bracket_pair.find(c);
      if (it != bracket_pair.end()) {
        opening_brackets.push(c);
      } else {
        if (opening_brackets.empty() ||
            bracket_pair[opening_brackets.top()] != c) {
          return false;
        }
        opening_brackets.pop();
      }
    }
    return opening_brackets.empty();
  }
};
