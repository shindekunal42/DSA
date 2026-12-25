class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int lowest = INT_MAX;
       int tf =0;
       int mp=0;
       for(int i=0;i<prices.size();i++){
        if(prices[i]<lowest){
            lowest = prices[i];
        }

        int tf = prices[i] -lowest ;

        if(mp<tf){
            mp = tf;
        }

       }
     return mp;
    }
};