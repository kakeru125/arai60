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
      if (bracket_pair.contains(c)) {
        opening_brackets.push(c);
        continue;
      }

      if (opening_brackets.empty() ||
          bracket_pair[opening_brackets.top()] != c) {
        return false;
      }

      opening_brackets.pop();
    }

    return opening_brackets.empty();
  }
};
