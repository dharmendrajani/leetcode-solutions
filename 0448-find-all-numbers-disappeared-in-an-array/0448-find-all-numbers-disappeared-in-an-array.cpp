class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> s;

        for(int i=0;i<nums.size();i++){
            s.insert(nums[i]);
        }

        vector<int> ans;
        int miss=1;

        while(miss <= nums.size()){
            if(s.find(miss) != s.end()){
                miss++;
            }else{
                ans.push_back(miss);
                miss++;
            }
        }

        return ans;
    }
};