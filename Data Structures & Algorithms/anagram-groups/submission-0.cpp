class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map <string, vector<string>>anagrams;
        for (string& s: strs) {
            std::array<int, 26> arr{};
            for (char c: s) {
                arr[(char)c - 'a']++;
            }
            string key ;
            for (int i = 0; i < 26; i++)
                key+= to_string(arr[i]) + ",";
            anagrams[key].push_back(s); // add string
        }

        vector<vector<string>> output;

        for (auto& entry : anagrams) {
            output.push_back(entry.second);
        }
        return output;
    }

   
};
