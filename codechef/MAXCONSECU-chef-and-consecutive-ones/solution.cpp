int findMaxConsecutiveOnes(vector<int>& nums) {
    int i=0, m=INT_MIN;
    while(i<nums.size()){
      if(nums[i]==1){
        int c=0, r=i;
        while(r<nums.size() && nums[r]==1) c++, r++;
        m=max(m,c);
        i=r;
      }
      else i++;
    }
    return m;
    
}
