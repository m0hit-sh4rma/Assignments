#include <stdio.h>
#include "mylib.h"
int main(){
    int choice;
    printf("1. Armstrong number.\n");
    printf("2. Adams number.\n");
    printf("3. Prime Palindrome number.\n");
    printf("4. Exit\n");

    printf("Enter your choice between 1 & 4: ");
    scanf("%d", &choice);

    if(choice == 4 || choice > 4){
        printf("Exiting..GoodBye\n");
        return 0;
    }
    
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    switch (choice) {
        int final_num;
        case 1:
            final_num = IsArmstrong(num);
            if(final_num == num){
                printf("Armstrong Number.");
            }
            else{
                printf("Non Armstrong number.");
            }
            break;

        int final_outcome;
        case 2:
            final_outcome = IsAdam(num);
            if(final_outcome == 1){
                printf("Adams number.");
            }
            else{
                printf("Non Adams number.");
            }
            break;
        int final_ans;
        case 3:
            final_ans = prime_palindrome(num);
            if(final_ans == 1){
                printf("Prime & palindrome.");
            }
            else{
                printf("no");
            }
            break;   
    }
    
    return 0;
}