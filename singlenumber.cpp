#include <iostream>
using namespace std;
int main(void) {
    vector<int>nums = {1,3,1,3,4};
    int ans = 0;
    for (int value : nums){
        ans ^= value; // xor function will cancel out every same pair amd only return unique number 
    }
    cout << "single unique number = " << ans << endl;
    return 0;
}