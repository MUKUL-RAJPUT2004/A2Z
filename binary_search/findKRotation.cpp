class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        // Code Here
        int low=0, high=arr.size()-1, mini=INT_MAX, mid, ind=-1;
        while(low <= high){
        mid = (low+high)/2;
            if(arr[low]<arr[high]){
                if(arr[low] < mini){
                    mini = arr[low];
                    ind=low;
                }
                break;
            }
            if(arr[low] <= arr[mid]){
                if(arr[low]<mini){
                    mini=arr[low];
                    ind=low;
                }
                low=mid+1;
            }
            else{
                if(arr[mid]<mini){
                    mini=arr[mid];
                    ind=mid;
                }
                high=mid-1;
            }
        }
        
        return ind;
    }
};
