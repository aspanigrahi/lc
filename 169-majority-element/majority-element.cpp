class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate=-1;
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(cnt==0){
                candidate = nums[i];
                cnt++;
            }else if(candidate==nums[i]){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        cnt=0;
        for(auto i:nums){
            if(i==candidate)cnt++;
        }
        if(cnt>nums.size()/2)return candidate;
        return -1;
    }
};