class Solution {
public:

    string to_binary_byte(char ch) {
        auto byte_val = static_cast<unsigned char>(ch);
        return bitset<8>(byte_val).to_string();
    }

    string encode(vector<string>& strs) {
        string result = "";

        for(auto str: strs) {
            for(char ch: str) {
                result+= to_binary_byte(ch);
            }

            result+=",";
        }

        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        string current_str;

    int i = 0;
    while (i < s.size()) {
        if (s[i] == ',') {
            result.push_back(current_str);
            current_str.clear();
            ++i;
            continue;
        }

        string bits = s.substr(i, 8);
        unsigned char byte_val = static_cast<unsigned char>(stoi(bits, nullptr, 2));
        current_str.push_back(static_cast<char>(byte_val));
        i += 8;
    }

        return result;
    }
};
