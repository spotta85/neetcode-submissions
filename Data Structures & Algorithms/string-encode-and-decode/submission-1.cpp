class Solution {
public:

    string encode(vector<string>& strs) {
        string output;

        for (string& str : strs) {
            int len = str.size();
            output += to_string(len) = '#';
            output+= str;
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> output;
        int curr = 0;
        while (curr < s.size()){
            int delim = s.find('#', curr);
            int len = stoi(s.substr(curr, delim-curr));
            output.push_back(s.substr(delim + 1, len));
            curr += len + 1 + delim;
        }
        return output;

    }
};


