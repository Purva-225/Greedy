//Tc: O(n); 
//sc: O(n); 
class Solution {
public:

struct asc{
    int st; 
    int end; 
    int posi; 
};
  static bool comparator(asc val1, asc val2){
      return val1.end < val2.end; 
  }
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval){
        
        vector<asc> arr; 
        int n = intervals.size(); 

         for(int i = 0; i<n; i++){
            arr.push_back({intervals[i][0], intervals[i][1]});
         }

        vector <vector<int>> ans; 
         int i = 0; 

        while(i<n && arr[i].end < newInterval[0]){
            ans.push_back({arr[i].st, arr[i].end});
            i = i+1; 
        }
        while(i<n && arr[i].st <= newInterval[1]){
            newInterval[0] = min(newInterval[0],arr[i].st); 
            newInterval[1] = max(newInterval[1], arr[i].end); 
            i = i+1; 
        }
        ans.push_back(newInterval);

        while(i < n){
            ans.push_back({arr[i].st, arr[i].end}); 
            i = i+1; 
        }
        return ans; 
    }
};
