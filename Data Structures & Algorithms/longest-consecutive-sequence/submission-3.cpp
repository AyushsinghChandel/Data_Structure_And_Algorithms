class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int longestStreak = 0;

        for(auto n:s){
            if(s.find(n - 1) == s.end()){
                int currNum = n;
                int currStreak = 1;
                while(s.find(currNum+1) != s.end()){
                    currStreak++;
                    currNum++;
                }
            longestStreak = max(longestStreak, currStreak);
            }
        }
        return longestStreak;
    }
};
