class Solution {
public:
    int findPeakElement(vector<int>& arr) {
       if(arr.size()==1) return 0;
      int low = 0;
      int high = arr.size()-1;
      if(arr[low]>arr[low+1]) return low;
      if(arr[high]>arr[high-1]) return high;
      low = low+1;
      high = high-1;
      while(low<=high){
        int mid = (low+high)/2;
        if((arr[mid-1]<arr[mid]) && (arr[mid]>arr[mid+1])){
            return mid;
        }
        else if(arr[mid]>arr[mid-1]){
            low = mid+1;
        }
        else if(arr[mid]>arr[mid+1]) {
            high = mid -1;
        }
        else low = mid+1;
      }
      return -1; 
    }
};