class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int oddSum = 0;
        int evenSum = 0;
        for(int i = 1; i <= 2*n ;i++){
            if(i % 2 == 0){
                evenSum += i;
            }else{
                oddSum += i;
            }
        }
        while(evenSum > 0 && oddSum > 0){
            if(evenSum > oddSum){
                evenSum = evenSum % oddSum;
            }else{
                oddSum = oddSum % evenSum;
            }
        }
        if(evenSum == 0) return oddSum;
        return evenSum;
    }
};