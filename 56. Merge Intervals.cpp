
//Runtime ERROR. 

class Solution {
public:
    struct inter{
        int st;
        int end; 
    };
    bool comp(inter val1, inter val2){
        return val1.st <val2.end; 
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
         int n = intervals.size(); 
         int i = 0;
       
       vector<vector<int>> arr; 
       vector<vector<int>> ans; 

      for(int i = 0; i<n; i++){
        for(int j = n; j>0; j--){
            if(arr[i][0] < arr[j][1]){
                intervals[i][0] = min(arr[i][0],arr[j][0]); 
                intervals[j][1] = max(arr[j][1], arr[i][1]); 
               
            }
             ans.push_back(intervals[i]);

            if(arr[i][1] < arr[j][0]){
                ans.push_back({arr[i][0],arr[j][1]});
                 i++; 
            }
        }
      }
      return ans; 
    }
};

// improved : O(2n + n log n) 
class Solution {
public:
    struct inter{
        int st;
        int end; 
    };
    
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
         int n = intervals.size(); 
         int i = 0;

       vector<vector<int>> arr; 
       vector<vector<int>> ans; 

        if(n == 0) return ans; 

       for(int  i = 0; i<n; i++){
        arr.push_back({intervals[i][0], intervals[i][1]});
       }

       sort(arr.begin(), arr.end()); 

        ans.push_back(arr[0]); 
      for(int i = 1; i<n; i++){
        
            if(ans.back()[1] >= arr[i][0]){

                ans.back()[0] = min(ans.back()[0],arr[i][0]); 
                ans.back()[1]= max(ans.back()[1], arr[i][1]); 

            }else{
               ans.push_back(arr[i]); 
             }
      }
      return ans; 
    }
};
