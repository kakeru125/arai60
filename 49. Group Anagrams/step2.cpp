class Solution {
 public:
  vector<vector<string>> groupAnagrams(vector<string>& strs) {
    std::unordered_map<std::string, std::vector<std::string>>
        sorted_word_to_anagrams;

    for (const auto& str : strs) {
      std::string sorted_word = str;
      std::sort(sorted_word.begin(), sorted_word.end());
      sorted_word_to_anagrams[sorted_word].push_back(str);
    }

    std::vector<std::vector<std::string>> anagram_groups;
    for (auto& [key, anagrams] : sorted_word_to_anagrams) {
      anagram_groups.push_back(std::move(anagrams));
    }

    return anagram_groups;
  }
};
