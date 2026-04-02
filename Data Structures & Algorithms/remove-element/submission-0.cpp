class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
            int k =0;
            vector<int> m;
            for(int i= 0; i<nums.size();i++){
                if(nums[i]!=val){
                    k++;
                    m.push_back(nums[i]);
                }
            }
            nums = m;

           return k;
    }
};