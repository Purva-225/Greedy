//Tc: O(n+ nlog n); 
//Sc: O(1)

class Solution {
  public:
    int solve(vector<int>& bt) {
       int n = bt.size(); 
       sort(bt.begin(), bt.end()); 
       int timer = 0;
       int weightingT = 0; 
       
       for(int i = 0; i<n; i++){
           weightingT += timer; 
           timer += bt[i]; 
       }
       return weightingT/n; 
    }
};
