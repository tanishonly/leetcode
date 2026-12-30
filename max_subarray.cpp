#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currsum=0, maxsum=INT_MIN; // maxsum arrau here is initialised with smallest number possible 
        for(int value : nums){ 
          currsum += value; // every subarray will get added to current sum 
          maxsum = max(currsum, maxsum); // then every sum in currsum will be compared with maxsum and then assigned 
          if(currsum < 0){  
            currsum = 0; // if ever our currsum will get negitive it will get reset to 0 
          }
        }
        return maxsum;
    }
};
int main(void){
    vector<int>nums = {-2,1,-3,4,-1,2,1,-5,4};

    Solution obj;
    int ans = obj.maxSubArray(nums);
    cout << ans << endl;
    return 0;
}