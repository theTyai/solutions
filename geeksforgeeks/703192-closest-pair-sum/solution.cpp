class Solution {
public:
    vector<int> sumClosest(vector<int>& arr, int target) {
        sort(arr.begin(), arr.end());
        int l=0, r=arr.size()-1, d=INT_MAX;
        vector<int> ans;
        while(l<r){
            int s=arr[l]+arr[r], diff=abs(target-s);
            if(diff<d){
                d=diff;
                ans={arr[l], arr[r]};
            }
            else if(diff==d){
                if(arr[r]-arr[l]>ans[1]-ans[0]) ans={arr[l], arr[r]};
            }
            if(s<target) l++; else r--;
        }

        return ans;
    }
};
