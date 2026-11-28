//Q ---> we have to return the trippplet whose sum is 0 ..{ nums[i]+nums[j]+nums[k]=0 }
//         one more thing is that duplicates are not allowed 

/*
1.) if question asked for indices - dont use sorting 
    but if questions asked for elements - we can use sorting (we can apply two pointer approach)

2.) Revisit two sum problem -- keeping in mind that we don't need duplicates --- 
    how to remve duplicates ---> 
                i = 0 and j = n-1 :
                we will check for i - if nums[i]==nums[i+1] -- yes --(i++)
                                  j - if nums[j]==nums[j-1] -- yes --(j--)

3.) 3Sum - 
          fix one number and find the other two elements in the remaining array using twoSum whose 
           sum is equal to the negative of the fixed number 
           n1+n2+n3 = 0 => (n1+n2) = (-n1)

        Duplicate can occur here too -- for that we will check the fixed number too whether it is 
         fixed previously or not ? 

4.) Dry run example --- arr = {-4,-1,-1,0,0,1,2,2}     -TRY THIS YOURSELF 
*/

//=============CODE=========//
#include<bits/stdc++.h>
using namespace std;

class solution{
    vector<vector<int>> result;
    
    void twoSum(vector<int>& nums ,int target,int i, int j){
        while(i<j){
            int sum = nums[i]+nums[j];
            if(sum>target){
                j--;
            } else if(sum<target){
                i++;
            }else{
                while(i<j && nums[i]==nums[i+1]) i++;
                while(i<j && nums[j]==nums[j-1]) j--;
                result.push_back({-target,nums[i],nums[j]});
                i++;
                j--;
            }
        }
    }
    public:
    vector<vector<int>> threeSum(vector<int>& nums){
        int n = nums.size();
        if(n<3){
            return {};
        }
        result.clear();
        //sort the array 
        sort(nums.begin(),nums.end());
        // fixing one element n1 
        for(int i=0;i<n-2;i++){
            if(nums[i]==nums[i-1]){
                continue;
            }
            int n1 = nums[i];
            int target = -n1;
            
            twoSum(nums,target,i+1,n-1); //it will find n2 and n3 
        }
        return result;
    }
};

int main(){
    solution sol;
    vector<int> nums = {-4,-1,-1,0,0,1,2,2};
    vector<vector<int>> ans = sol.threeSum(nums);
    for(auto t:ans){
        cout<<"[";
        for(int x:t){
            cout<<x<<" ";
        }
        cout<<"]\n";
    }
    return 0 ;
}
      