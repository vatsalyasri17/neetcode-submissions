class KthLargest {
public:
    int num;
    vector<int>arr;
    KthLargest(int k, vector<int>& nums) {
        num=k;
        for(int i=0;i<nums.size();i++){
            arr.push_back(nums[i]);
        }
    }
    
    int add(int val) {
        arr.push_back(val);
        // for(int i=0;i<arr.size();i++){
        //     cout<<arr[i]<<" ";
        // }
        // cout<<endl;
        priority_queue<int>pq(arr.begin(),arr.end());
        int x=num;
        while(x>1){
            pq.pop();
            x--;
        }
        return pq.top();
    }
};
