// Last updated: 12/25/2026, 9:34:34 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size() - 1;
        int st = 0, end = n;
        while(st<=end){
            int mid = st + (end - st)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[st]<= nums[mid]){ //left half sorted.
                if(nums[st]<=target && target <= nums[mid]){
                    end = mid -1;
                }else{
                    st = mid+1;
                }
            }else{
                if(nums[mid]<=target && target <= nums[end]){ //Right half sorted.
                    st = mid + 1;
                }else{
                    end = mid-1;
                }
            }
        }
        return -1;
    }
    
};