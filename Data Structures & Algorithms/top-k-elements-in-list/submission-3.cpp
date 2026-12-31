class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> m;

        for(int i=0 ; i<nums.size() ; i++){
            m[nums[i]]++;
        }

        vector<vector<int>> bucket(n+1);
        for(auto const& [num,freq] : m){
            bucket[freq].push_back(num);
        }

        vector<int> result;
        for(int i=n ; i>0 ; i--){
            for(int num : bucket[i]){
                result.push_back(num);
                if(result.size() > k){
                    result.pop_back();
                }
            }
        }
        return result;
    }
};
