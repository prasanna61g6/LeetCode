class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        map<int, int>mp;
        for(int num: nums) {
            mp[num]++;
        }
        int ans = 0;
        for(auto it: mp) {
            if(it.second > floor(n/2)) ans = it.first;
        }
        return ans;
    }
};