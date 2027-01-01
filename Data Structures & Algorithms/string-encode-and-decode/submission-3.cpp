class Solution {
public:

    string encode(vector<string>& strs) {
        string result;
        for(auto &str: strs){
            result += to_string(str.size()) + "#" + str;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0; 
        while(i < s.size()){
            int j = s.find('#', i);
            int length = stoi(s.substr(i, j-i));
            i = j + 1;
            result.push_back(s.substr(i, length));
            i += length;
        }
        return result;
    }
};
