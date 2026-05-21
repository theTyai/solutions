class Solution:
    # Function to calculate factorial of a number.
    def factorial(self, n: int) -> int:
        # code here
        x=1;
        while(n>0):
            x*=n
            n-=1
        return x
