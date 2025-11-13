//Ajay Babu Chavan,UIN:-251P081,Year:-F.E,Division:-D , Roll No:-6
#include <stdio.h>
long long factorial(int n) {
    if (n == 0 || n == 1)
    return 1;
    else
    return n * factorial(n-1);
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    
    if (n < 0)
    printf("Factorial of a negative number doesn't exist,");
    else
    printf("Factoial of %d = %lld", n, factorial(n));
    
    return 0;
}