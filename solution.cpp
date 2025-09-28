class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int> nums;
        int temp = n;
        
        int place = 0;
        
        while(temp > 0) {
            int digit = temp % 10 ;
            if(digit != 0) {
            nums.push_back(digit *  pow(10, place));
            }
            temp /= 10;
            place++;
        }
        sort(nums.begin(), nums.end(), greater<int>());
        return nums;
    }
};
