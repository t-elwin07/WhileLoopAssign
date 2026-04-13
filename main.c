#include <stdio.h>

void PrintMenu();
void CountByThree();
void EnterEven();
void MoneyCount();


int main(void) {
    int selection = -1;
    PrintMenu();
    printf("please select a process: \n");
    scanf("%d", &selection);
    while (selection != 5) {
        switch (selection) {
        case 1:
            CountByThree();
            break;
        case 2:
            EnterEven();
            break;
        case 3:
            MoneyCount();
            break;
        case 4:
            printf("program closed. thank you for your time. \n\n");
            return 0;
        default:
            printf("invalid selection. please try again. \n");
        }
        PrintMenu();
        printf("please make a new selection: \n");
        scanf("%d", &selection);
    }
    return 0;
}

void PrintMenu() {
    printf("1 - count by three\n");
    printf("2 - even number\n");
    printf("3 - change counter\n");
    printf("4 - close program\n");
}

//user enters start number, program counts up by three for a user defined number of numbers
// please enter start number: 2
//please enter how many numbers to print: 4
//output: 2, 5, 8, 11
void CountByThree() {
    int start = 0;
    int end = 0;
    int count = 0;
    printf("please enter start number: \n");
    scanf("%d", &start);
    printf("please enter how many numbers to print: \n");
    scanf("%d", &end);
    printf("%d, ", start);
    count++;
    while (count < end) {
        start += 3;
        printf("%d, ", start);
        count++;
    }
    printf("\n");
}

//user enters numbers one at a time and has 10 attempts to enter any even number
void EnterEven() {
    int guess = 0, count = 0;
    printf("please enter an even number: \n");
    scanf("%d", &guess);
    count++;
    if (guess % 2 != 0) {
        printf("please try again\n");

        while (count < 10) {
            printf("please enter an even number: \n");
            scanf("%d", &guess);
            count++;
        }
        printf("guesses expended.\n\n");
        return;
    }
    if (guess % 2 == 0) {
        printf("well done! it took you %d guesses.\n\n", count);
        return;
    }
}

//keeps running total of user entered amounts of change, ending when total >= 500
void MoneyCount() {
    int change;
    int total = 0;
    while (total < 500) {
        printf("enter money (cents only)\n");
        scanf("%d", &change);
        total += change;
        printf("The current total is $%.2f\n", total / 100.0);
    }
    printf("yippee! you now have $5!\n");
}
