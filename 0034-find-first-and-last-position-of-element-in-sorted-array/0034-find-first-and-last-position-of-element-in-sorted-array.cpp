class Solution {
public:


    int last(vector<int>& nums, int target){
        int start =0;
        int end = nums.size()-1;
        int result=-1;
        while(start<=end){
            int mid = start+(end-start)/2;

            if(nums[mid]==target){
                result = mid;
               start = mid+1;
            }
            else if(nums[mid] > target){
                end = mid-1;
            }else{
                start = mid+1;
            }
        }
        return result;
    }
    int first(vector<int>& nums, int target){
        int start =0;
        int end = nums.size()-1;
        int result=-1;
        while(start<=end){
            int mid = start+(end-start)/2;

            if(nums[mid]==target){
                result = mid;
                end = mid-1;
            }
            else if(nums[mid] > target){
                end = mid-1;
            }else{
                start = mid+1;
            }
        }
        return result;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
      vector<int>ans;
      ans.push_back(first(nums,target));
      ans.push_back(last(nums,target));
      return ans;

    }
};