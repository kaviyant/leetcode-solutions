// Print 1 To N Without Using Loops [Medium]
// https://www.geeksforgeeks.org/problems/print-1-to-n-without-using-loops/

class Solution {
  public:
    void printTillN(int n) {
        
        if(n==0) return;
    
      printTillN(n-1);
       cout<<n<<" ";
        
    }
};