class Solution {
public: 
    void mergesort(vector<pair<int,int>>& arr, int left, int right, vector<int>& counts){
        if(left>=right)return;
        int mid=left+(right-left)/2;
        mergesort(arr,left,mid,counts);
        mergesort(arr,mid+1,right,counts);
        vector<pair<int,int>>temp;
        int i=left;
        int j=mid+1;
        while(i<=mid && j<=right){
            if(arr[i].first>arr[j].first){
                counts[arr[i].second]+=(right-j+1);
                temp.push_back(arr[i]);
                i++;
            }
            else{
                temp.push_back(arr[j]);
                j++;
            }
        }
        while(i<=mid){
            temp.push_back(arr[i]);
            i++;
        }
        while(j<=right){
            temp.push_back(arr[j]);
            j++;
        }
        for(int k=0;k<temp.size();k++){
            arr[left+k]=temp[k];
        }
        
    }
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,int>>arr;
        arr.reserve(n);
        for(int i=0;i<n;i++){
            arr.push_back({nums[i],i});
        }
        vector<int> counts(n,0);
        mergesort(arr,0,n-1,counts);
        return counts;
    }
};