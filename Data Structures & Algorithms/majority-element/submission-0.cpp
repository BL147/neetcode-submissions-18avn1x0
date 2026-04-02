class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> arr;
        for(int i= 0 ; i<nums.size();i++)
            arr[nums[i]]++;
        
        for (auto const& [key, val] : arr) {
            if(val > nums.size()/2){
                return key;
            }
        }
        return -1;
    }
};