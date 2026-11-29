//Q-> we have been given the height of buildings(bars) and each bar is of width 1 ..
//      we have to find how much unit of water is trapped b/w the buildings...

/* --------INTUITION----------
-- lets understand this -- h = [2,0,4] then water traped is = min(left max index , right max index)
     i.e min(2,4) is 2 ..{?? bcz it can only be stored upto height of shorter building}
     now if h = [2,1,4] .. water = min(leftMax,rightMax) - height i.e min(2,4)-1 = 1 
     # at index 0 and n-1 - water can't be trapped 
     ==> h = [1,0,2,1,0,1,3]
      at index 0 -- water cant trapped 
      at index 1 -- leftMax:1,rightMax:3,h:0 ->so, water = 1 unit
      at index 2 -- leftMax:1,rightMax:3,h:2 -> 0 unit {water can't be negative} 
           so, correct formula --> max(0,min(leftMax,rightMax)-height[i]) 
           #apply if negative integers are allowed in question      
      at index 3 --leftMax:2,rightMax:3,h:1 -> 1 unit
      at index 4 -- leftMax:2,rightMax:3,h:0 -> 2 unit
      at index 5 -- leftMax:2,rightMax:3,h:1 -> 1 unit
       at index 6 -- water can't traped 
now, {1+0+1+2+1} = 5 units of total water  

==> leftMax - 
           leftMax[i] = max height from index 0 to i
           so, leftMax[i] = max(height[i],leftMax[i-1]) -- for(i=1-->n)
           but at index 0 , we keep leftMax[0] = height[0];
==> rightMax - 
           rightMax[i] = max height from index i to n-1 index 
           so, rightMax[i] = max(height[i],rightMax[i+1]) -- for(i=n-2-->0)
           but at index n-1 , we keep rightMax[n-1] = height[n-1];       
      
 
*/
//==============CODE================
#include<bits/stdc++.h>
using namepsace std;
class solution{
    public:
    vector<int> getLeftMax(vector<int>& height, int n){
        vector<int> leftMax(n);
        leftMax[0] = height[0];
        for(int i=1;i<n;i++){
            leftMax[i] = max(leftMax[i-1],height[i]);
        }
        return leftMax;
    }
    vector<int> getRightMax(vector<int>& height, int n){
        vector<int> rightMax(n);
        rightMax[n-1] = height[n-1];
        for(int i=n-2;i>=0;i--){
            rightMax[i] = max(rightMax[i+1],height[i]);
        }
        return rightMax;
    }
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> leftMax = getLeftMax(height,n);
        vector<int> rightMax = getRightMax(height,n);
        int sum = 0;
        for(int i=0;i<n;i++){
            int h = min(leftMax[i],rightMax[i])-height[i];
            sum += h;
        }    
      return sum;
  }
};
int main(){
    solution sol;
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<sol.trap(height);
    return 0 ;
}



