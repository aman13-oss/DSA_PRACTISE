class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n=arr.size();
        int firstMaxi=INT_MIN;
        int secondMaxi=-1;
        for(int i=0;i<n;i++){
            if(arr[i]> firstMaxi) firstMaxi=arr[i];
            }
        for(int i=0;i<n;i++){
            if(arr[i]!= firstMaxi and arr[i]>secondMaxi)secondMaxi=arr[i];
        }
        return secondMaxi;
    }
};
