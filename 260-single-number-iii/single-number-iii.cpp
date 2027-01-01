class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int n=nums.size();
        long x=0;
        for(auto i:nums){
            x^=i;
        }
        // Concept of Buckets:-
        int b1=0,b2=0;
        long a=x&(x-1);
        a=a^x;
        for(int i=0;i<n;i++){
            if(nums[i]&a)   b1^=nums[i];
            else    b2^=nums[i];
        }
        return {b1,b2};

    }
};