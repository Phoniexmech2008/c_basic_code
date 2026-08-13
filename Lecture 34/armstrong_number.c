//armstrong numbers are those numbers where if each digit of the number is multiplied with the order of the digit then the sum of the result is same as the number initialy provided
#include <stdio.h>
//first we need to check how many digits are there in the number provided by the user so that we what order do we need to multiply
//each digit by
int main() {
    //declaring all the variables
    int number, count = 0, result = 0, mul = 1, cnt, rem;
    //taking the user's input
    printf("Please enter a number:\n");
    scanf("%d", &number);

    //taking the order of the number provided by the user
    int q = number;
    while (q != 0){
        q = q/10;
        count++;
    }
    //reassigning variables to other variables
    cnt = count;
    q = number;
    //multiplying the digits of the number provided by the order of the number
    while (q!=0){
        rem = q%10;
        while (cnt!=0){
            mul = mul*rem;
            cnt--;
        }
    //assigning the result
        result = result + mul;
        cnt = count;
        q = q/10;
        mul = 1;
    }
    //checking whether the result is equal to the number or not and printing the result
    if (result == number){
        printf("The number is an armstrong number!\n");
    } else 
        printf("The number is not an armstrong number\n");
    
    return 0;
    
}