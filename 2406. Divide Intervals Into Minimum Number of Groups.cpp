// GIVES WRONG OUTPUT DIFFRENCE BY TWICE OF EACH EXPECTED OUTPUT. 
class Solution {
public:
struct div{
    int st; 
    int ft; 
};
 static bool comparator(div val1, div val2){
    return val1.st < val2.st; 
 }
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size(); 

        vector<div> arr; 
        vector<vector<int>> ans; 
     
        vector<vector<int>> grp;  
      
      if(n == 0){
        return 0; 
      } 

        for(int i = 0; i<n; i++){
           
           //bool found = false; 

           arr.push_back({intervals[i][0], intervals[i][1]}); 
       } 

       sort(arr.begin(), arr.end(),comparator); 
       grp[0].push_back(arr[0].ft); 

        for(int i = 1; i<n; i++){
            if(arr[i].st > arr[i].ft){
                grp[0].push_back(arr[i].ft); 
            }else{
                grp[2].push_back(arr[i].st);
                grp[0].push_back(arr[i].ft); 
            }
        }
       
        return grp.size(); 
    }
};
// IMPROVED FROM ABOVE SOLUTION BUT THIS GAVE TLE. 
class Solution {
public:
struct div{
    int st; 
    int ft; 
};
 static bool comparator(div val1, div val2){
    return val1.st < val2.st; 
 }
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size(); 

        vector<div> arr; 
        vector<vector<int>> ans; 
     
        vector<int> grp;  
      
      if(n == 0){
        return 0; 
      } 

        for(int i = 0; i<n; i++){
           arr.push_back({intervals[i][0], intervals[i][1]}); 
       } 

       sort(arr.begin(), arr.end(),comparator); 
       grp.push_back(arr[0].ft); 

        for(int i = 1; i<n; i++){

             bool found = false; 

          for(int j = 0; j<grp.size(); j++){

              if(arr[i].st > grp[j]){

                grp[j] = arr[i].ft; 

                found = true; 
                break; 
             }
            }
            if(found == false){
              grp.push_back(arr[i].ft); 
            }
        }
        return grp.size(); 
    }
};
//Better from ABOVE BOTH SOLUTIONS. 
