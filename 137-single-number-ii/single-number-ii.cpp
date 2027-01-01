class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
    //     int ans=0;
    //     for(int idx=0;idx<32;idx++){
    //         int cnt=0;
    //         for(int i=0;i<n;i++){
    //             if(nums[i] & (1<<idx))  cnt++;
    //         }
    //         if(cnt%3!=0)    ans=ans|(1<<idx);
    //     }
    //     return ans;

        // sort(nums.begin(),nums.end());
        // for(int i=1;i<n;i+=3){
        //     if(nums[i-1]!=nums[i])    return nums[i-1];
        // }
        // return nums[n-1];

        int ones=0,twos=0;
        for(auto i:nums){
            ones=(ones^i)&~twos;
            twos=(twos^i)&~ones;
        }
        return ones;
    }
};