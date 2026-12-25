class Solution {
public:
 void Merge(vector<int> & nums1, int low ,int mid, int high){
        int left=low, right= mid+1 ;
        vector<int> temp;
        while(left<=mid && right<=high){
            if(nums1[left]<=nums1[right]) {
                temp.emplace_back(nums1[left]);
                left++;
            }
            else{
                 temp.emplace_back(nums1[right]);
                right++;
            }
        }
            while(left<=mid){
                temp.emplace_back(nums1[left]);
                left++;
            }
            //int m=mid+1;
            while(right<=high){
                temp.emplace_back(nums1[right]);
                right++;
            }
            for(int i=low; i<=high;++i){
                nums1[i]=temp[i-low];
            }
            
    }
    void Divide(vector<int> & nums1, int low , int high){
        if(low>=high) return;
        int mid= (low+high)/2;
        Divide(nums1,low,mid);
        Divide(nums1,mid+1, high);
        Merge(nums1,low,mid,high);
    }
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        nums1.resize(m+n);
        for(int i=m;i<m+n;i++){
            nums1[i]=nums2[i-m];
        }
        Divide(nums1,0,m+n-1);}
       
};