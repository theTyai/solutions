class Solution {
  public:
    int mean(vector<int>& arr) {
        // code here
        int s=0;
        for(int x:arr) s+=x;
        return s/arr.size();
    }

    int median(vector<int>& arr) {
        
        // code here
        sort(arr.begin(), arr.end());
        if(arr.size()%2==0) return (arr[arr.size()/2]+arr[(arr.size()/2)-1])/2;
        else return arr[arr.size()/2];
    }
};
