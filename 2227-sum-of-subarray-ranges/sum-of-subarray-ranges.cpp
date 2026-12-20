class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sol=0;
        int l=nums.size();
        for(int i=0; i<l;i++){
            int lo=nums[i];
            int hi=nums[i];
            for(int j=i;j<l;j++){
                lo=min(lo,nums[j]);
                hi=max(hi,nums[j]);
                sol+=hi-lo;
            }
        }
        return sol;
    }
};