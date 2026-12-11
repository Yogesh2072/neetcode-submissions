
class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;

        for (const string& str : strs) {
            int len = str.length();

            encoded_string += to_string(len);
            encoded_string += '#';
            encoded_string += str;
        }

        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> result;

        int index = 0;
        int n = s.length();

        while (index < n) {

            // 1. Read the length until '#'
            int delimiter = s.find('#', index);

            int len = stoi(s.substr(index, delimiter - index));

            // 2. Move index to the beginning of the actual string
            index = delimiter + 1;

            // 3. Extract exactly 'len' characters
            string str = s.substr(index, len);

            result.push_back(str);

            // 4. Move index to the beginning of the next encoded string
            index += len;
        }

        return result;
    }
};
