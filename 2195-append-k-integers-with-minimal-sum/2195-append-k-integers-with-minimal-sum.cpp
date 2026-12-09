class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());

        long long sum=0;
        long long curr=1;

        for(int i=0;i<nums.size() && k>0;i++){

            if(i>0 && nums[i] == nums[i-1]){
                continue;
            }
            if(nums[i] > curr){
                long long gap = nums[i] - curr;
                long long take = min((long long)k, gap);

                long long last = curr + take - 1;

                sum += (curr+last) * take /2;

                k -= take;
            }
            curr = nums[i]+1;
        }
        if(k>0){
            long long last = curr+k-1;
            sum += (curr+last) * k /2;
        }
        return sum;
    }
};