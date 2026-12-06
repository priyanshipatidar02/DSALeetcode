class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>freq;
        int n=nums.size();
        int ans=-1;
        for(int i=0;i<n;i++){
           freq[nums[i]]++;
        }
        for(auto it:freq){
            if(it.second==1){
                ans=it.first;
                break;
            }
        }
        return ans;
    }
};