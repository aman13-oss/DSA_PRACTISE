class Solution {
  public:
    int longestSubarray(vector<int> &arr, int k) {
      // code here
      int n = arr.size();
      int maxLength = 0;
      long long sum = 0;
      unordered_map<long long, int> firstIndex;

      firstIndex[0] = -1;

      for (int i = 0; i < n; i++) {
        sum += arr[i];
        long long needed = sum - k;

        if (firstIndex.count(needed)) {
          int length = i - firstIndex[needed];
          maxLength = max(maxLength, length);
        }

        if (firstIndex.count(sum) == 0) {
          firstIndex[sum] = i;
        }
      }

      return maxLength;
    }
};
