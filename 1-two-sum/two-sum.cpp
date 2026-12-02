class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         vector<int>  indices;

        


        int i=0 , j= 1;
        while(i<nums.size()){
            while(j<nums.size()){
                if(nums[i]+nums[j]==target){
                    indices.push_back(i);
                    indices.push_back(j);
                    

                }
                j++;
                
            }
            
            i++;
            j=i+1;
        }
        return indices;
    }
};