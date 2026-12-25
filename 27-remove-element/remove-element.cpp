class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n= nums.size(),i=0,count =0,k;
        while(i!=n){
            if(nums[i]==val){
                nums[i]=101;
                count++;
            }
            ++i;
        }
         k= n-count;
        sort(nums.begin(),nums.end());
        nums.resize(k);

       
        return k;
        
    }
};