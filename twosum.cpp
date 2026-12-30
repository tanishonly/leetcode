#include<iostream>
using namespace std;
void findTwoSum(int num[], int size, int target)
{
    for (int i = 0; i < size; i++){ // outer
        for (int j = i + 1; j < size; j++){// inner 
            if (num[i] + num[j] == target){ // brute force will try each and every possible pair for target value 
                cout << "Found matching pair: " << num[i] << " and " << num[j] << endl; // if no pair found 
                return;
            }}}
    cout << "No pair adds up to target :" << target << endl; // when an matching pair will be found 
}
int main(void)
{
    int num[] = {1,2,3,4,5,6,7,8,9,10}; 
    int size = sizeof(num) / sizeof(num[0]);// sizeof array and sizeof any index of array divied will return total elements of array 
    int target;
    cout << "Enter the target number: ";
    cin >> target; // input our target value 
    findTwoSum(num, size, target);
    return 0;
}