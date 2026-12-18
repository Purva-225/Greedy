//TC: N + ( N LOG N ). 
//Sc: O(1). 

class Solution {
  public:
  
   static bool custom(pair<int,int> val1, pair<int, int> val2){
       if((double)val1.first/val1.second >= (double)val2.first/val2.second){
           return true; 
       }else{
           return false; 
       }
   }
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        
        vector<pair<int,int>> arr; 
        
        for(int i = 0; i<val.size(); i++){
            arr.push_back({ val[i] , wt[i] });
        }
        
        sort(arr.begin(), arr.end(), custom);
        
        double totalval = 0; 
        
        for(int i = 0; i<arr.size(); i++){
            if(arr[i].second <= capacity){
                
                totalval += arr[i].first; 
                capacity = capacity - arr[i].second; 
            }else{
                totalval += (double) capacity * arr[i].first / arr[i].second; 
                break; 
            }
        }
        return totalval; 
    }
};
