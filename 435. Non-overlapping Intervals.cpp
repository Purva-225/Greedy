//Tc: O(N+ N log N) 
// Sc: O(1) 

class Solution {
public:

struct Overlaps{
    int st; 
    int end; 
};

 static bool Comparator(Overlaps val1, Overlaps val2){
    return val1.end < val2.end;
 }

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size(); 
        
        vector<Overlaps> arr;

        for(int i = 0; i<n; i++){
            arr.push_back({intervals[i][0], intervals[i][1]});
        } 

       sort(arr.begin(), arr.end(), Comparator); 

       int cnt = 1; 
       int freeTime = arr[0].end; 

       for(int i = 1; i<n; i++){
         if(arr[i].st >= freeTime){
            cnt = cnt+1; 
            freeTime = arr[i].end; 
         }
       }
      return {n - cnt}; 
    }
};
