class Solution {
public:
int First_Occ(vector<int>&nums,int n,int target){
    int low=0;
    int high=n-1;
    int first=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(nums[mid]>target){
            high=mid-1;
        }else if(nums[mid]<target){
            low=mid+1;
        }else{
            first=mid;
            high=mid-1;
        }
    }
    return first;
}
int Last_Occ(vector<int>&nums,int n,int target){
    int low=0;
    int high=n-1;
    int last=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(nums[mid]>target){
            high=mid-1;
        }else if(nums[mid]<target){
            low=mid+1;
        }else{
            last=mid;
            low=mid+1;
        }
    }
    return last;
}
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        return {First_Occ(nums,n,target),Last_Occ(nums,n,target)};
    }
};