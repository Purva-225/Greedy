//Tc: O(2N + N log N) 
// Sc: O( 3 * N) + O(N). 

class Solution {
  public:
  
  struct data{
      int st; 
      int End; 
      int posi; 
  };
  
  static bool comparator(data val1, data val2){
      return val1.End < val2.End; 
  }
  
    vector<int> maxMeetings(vector<int> &s, vector<int> &f){
         int n = s.size(); 
         
         vector<data> arr;
         

         for(int i = 0; i<n; i++){
             arr.push_back({s[i],f[i], i + 1});
         }
         
         sort(arr.begin(), arr.end(), comparator); 
         
         int cnt = 1; 
         int freeTime = arr[0].End; 
         
         vector<int> ans;
          ans.push_back(arr[0].posi); 
         
         for(int i = 1; i<n; i++){
             if(arr[i].st > freeTime){
                 cnt = cnt+1; 
                 freeTime = arr[i].End; 
                 ans.push_back(arr[i].posi); 
             }
         }
         sort(ans.begin(), ans.end()); 
         return ans; 
    }
};
