class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        int l=0, r=0, c=0, el;
        while(r<n){
            if(c==0 || nums[r]!=el) {
                el=nums[r];
                c=1;
                nums[l++]=nums[r++];
            }
            else if(c<2){
                c++;
                nums[l++]=nums[r++];
            }
            else r++;
        }
        return l;
    }
};
