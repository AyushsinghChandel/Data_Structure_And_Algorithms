class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        unordered_map<char,int> charCount;
        for(int i=0 ; i<s.size() ; i++){
            charCount[s[i]]++;
            charCount[t[i]]--;
        }
        for(auto num:charCount){
            if(num.second != 0){
                return false;
            }
        }
        return true;
    }
};
