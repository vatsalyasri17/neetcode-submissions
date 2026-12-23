class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq(stones.begin(),stones.end());
        while(!pq.empty()){
            int x=pq.top();
            pq.pop();
            if(!pq.empty()){
                int y=pq.top();
                pq.pop();
                if(x>y){
                    y=abs(y-x);
                    pq.push(y);
                }
            }
            else{
                return pq.top();
            }
        }
        return 0;
    }
};
