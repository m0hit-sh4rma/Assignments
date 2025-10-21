#include <stdio.h>
int reverse(int num){
    int rem;
    int reverse = 0;
    while(num>0){
        rem = num%10;
        reverse = reverse*10 + rem;
        num /= 10;
    }
    return reverse;
}
int digits(int num){
    int digits = 0;
    while(num>0){
        num/= 10;
        digits++;
    }
    return digits;
}
int prime_palindrome(int num){
    int n = num;
    int a = 0;
    for(int i=2; i<n; i++){
        if(n%i==0){
            a = 1;
            break;
        }
    }
    int palindrome = reverse(num);
    int t;
    if(a == 0 && palindrome == num){
        t = 1;
    }
    else{
        t = 0;
    }
    return t;
}
int IsArmstrong(int num){
    int a = digits(num);
    int n = num;
    int rem;
    int sum = 0;
    while(n>0){
        rem = n%10;
        int nPow = 1;
        for(int i=1; i<=a; i++){
            nPow *= rem;
        }
        sum += nPow;
        n /= 10;
    }
    return sum;
}
int IsAdam(int num){
    int a = num;
    int square1 = a*a;
    int b = reverse(num);
    int square2 = b*b;

    int reverse_square1 = 0;
    while(square1>0){
        int rem = square1%10;
        reverse_square1 = reverse_square1*10 + rem;
        square1 /= 10;
    }
    int x;
    if(reverse_square1 == square2){
        x = 1;
    }
    else{
        x = 0;
    }
    return x;
}