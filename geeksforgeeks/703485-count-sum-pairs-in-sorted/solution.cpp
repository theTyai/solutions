class Solution {
  public:
    int countPairs(vector<int> &arr, int target) {
        // Code Here
        int l=0, r=arr.size()-1;
        int c=0;
        while(l<r){
            int s=arr[l]+arr[r];
            if(s>target) r--;
            else if(s<target) l++;
            else{
                if(arr[l]==arr[r]){
                    int n=r-l+1;
                    c+=(n*(n-1))/2;
                    break;
                }
                int lc=1, rc=1;
                while(l<r && arr[l]==arr[l+1]) lc++, l++;
                while(r-1>l && arr[r]==arr[r-1]) rc++, r--;
                c+=lc*rc;
                l++, r--;
            }
        }
        return c;
    }
};
