class Solution {
  public:
    int largest(vector<int> &arr) {
        // code here
        int n=arr.size();
    //   int n=arr.size();
    //     sort(arr.begin(),arr.end());
    //     return arr[n-1];
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(arr[i]>maxi){
                maxi=arr[i];
            }
        }
        return maxi;
    }
};
