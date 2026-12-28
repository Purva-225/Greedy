//Tc: O(n log n + N * MaxDeadline)
//Sc: O(MaxDeadline)

class Solution {
  public:
  
  struct Job{
      int id;
      int deadline; 
      int profit; 
  };
  
  static bool comparator(Job val1, Job val2){
      return val1.profit > val2.profit; 
  } 
  
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit){
        
        int n = deadline.size(); 
        vector<Job> arr; 
        
        for(int i = 0; i<n; i++){
            arr.push_back({i + 1, deadline[i], profit[i]});
        }
        
        sort(arr.begin(), arr.end(),comparator); 
        
         int Tprofit = 0; 
        int cnt = 0;
        int Mdeadline = -1; 
        
        for(int i = 0; i<n; i++){
            Mdeadline = max(Mdeadline, arr[i].deadline); 
        }
        
        vector<int> hash(Mdeadline + 1, -1);
        
        for(int i = 0; i<n; i++){
            for(int j = arr[i].deadline; j>0; j--){
                
                if(hash[j] == -1){
                    // inc cnter , assign id at -1, add profit.
                    cnt = cnt+1; 
                    hash[j] = arr[i].id; 
                    Tprofit += arr[i].profit; 
                    
                    break; 
                }
            }
        }
        return {cnt, Tprofit};
    }
};
