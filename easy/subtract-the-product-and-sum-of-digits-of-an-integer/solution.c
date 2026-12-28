int subtractProductAndSum(int n) {
    int sum=0;
    int product=1;
    int a,b;
        while (n!=0){
        a=n%10;
        n=n/10;
        product = product*a;
        sum = sum+a;
    }
    b = product - sum;
return b;
}
