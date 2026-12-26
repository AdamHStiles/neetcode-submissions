class Solution {
public:

    string encode(vector<string>& strs) {
        std::stringstream s_encoded;
        for (const auto &str : strs) {
            s_encoded << str << '\t';
        }
        return s_encoded.str();
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        std::stringstream s_word;
        for (const char c : s) {
            if (c == '\t') {
                decoded.push_back(s_word.str());
                s_word.str("");
                s_word.clear();
                continue;
            }
            s_word << c;
        }
        return decoded;
    }
};
