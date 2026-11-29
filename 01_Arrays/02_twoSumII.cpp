//Q--> we have been given a sorted array and a target value -- we have to return 1 based indices
 //       of the numbers who sum equals to target 

 /*
 Now, array is sorted so we dont need hash map , we will use two pointer approach
     left = first element [0]
     right = last element [n-1]
     sum = nums[left]+nums[right]
Now , 
     if sum == target {found the answer}
     if sum < target  {left++}
     if sum > target  {right--}
--->> we will do this while (left<right) 
 
 */

 //------------CODE-----------------//
 #include<bits/stdc++.h>
 using namespace std;

 class solution{
    public:
    vector<int> twoSum(vector<int>& nums , int target){
        int n = nums.size();
        // Initialize two pointer at opposite ends of the array
        int left = 0;
        int right = n-1;
        while(left<right){
            //calculate sum at both pointers
            int sum = nums[left]+nums[right];
            if(sum==target){
                //return 1 based indices as asked 
                return {left+1,right+1}; 
            } else if(sum<target){
                //move the left pointer forward to get larger sum value
                left++;
            } else {
                //move the right pointer backward to get lower sum value 
                right--;
            }
        }
        return {};
    }
 };

 int main(){
    solution sol;
    vector<int> nums = {2,7,11,15};
    int target = 9;
    vector<int> ans = sol.twoSum(nums,target);
    cout<<"indices : ["<<ans[0] <<","<<ans[1]<<"]";
    return 0;
 }
>>>>>>> ed21c2e6bce9d4868b52385d582af7a70c2a7a2a