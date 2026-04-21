#include <stdio.h>

int main() {

    char q[10][120] = {
        "1. Which symbol is used for comments in C (single line)?",
        "2. Which function is used to print output?",
        "3. Which data type is used for integers?",
        "4. Which header file is needed for printf()?",
        "5. Which symbol is used for address operator?",
        "6. What is the correct extension of C file?",
        "7. Which loop is used when number of iterations is known?",
        "8. What is the size of int (usually)?",
        "9. (Hard) What will printf(\"%d\", 5/2); print?",
        "10. (Hard) What is the output of: int x=2; printf(\"%d\", x++);"
    };

    char op[10][4][100] = {

        {"A. //", "B. /* */", "C. #", "D. !!"},
        {"A. scanf()", "B. printf()", "C. print()", "D. input()"},
        {"A. float", "B. char", "C. int", "D. double"},
        {"A. stdlib.h", "B. conio.h", "C. stdio.h", "D. math.h"},
        {"A. *", "B. &", "C. %", "D. #"},
        {"A. .cpp", "B. .java", "C. .py", "D. .c"},
        {"A. while", "B. do-while", "C. for", "D. if"},
        {"A. 2 bytes", "B. 4 bytes", "C. 8 bytes", "D. 1 byte"},

        // Hard questions
        {"A. 2", "B. 2.5", "C. 3", "D. Error"},
        {"A. 2", "B. 3", "C. 1", "D. Error"}
    };

    char ans[10] = {'A','B','C','C','B','D','C','B','A','A'};

    int money = 0;
    int lifeline = 1;
    char ch;

    printf("=== KBC Quiz ===\n\n");

    for(int i = 0; i < 10; i++) {

        printf("%s\n", q[i]);

        for(int j = 0; j < 4; j++) {
            printf("%s\n", op[i][j]);
        }

        if(lifeline)
            printf("Enter A/B/C/D or L: ");
        else
            printf("Enter A/B/C/D: ");

        scanf(" %c", &ch);

        // manual uppercase
        if(ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }

        // 50-50 lifeline
        if(ch == 'L' && lifeline == 1) {
            lifeline = 0;

            printf("\n50-50:\n");

            printf("%s\n", op[i][ans[i]-'A']);

            if(ans[i] != 'A')
                printf("%s\n", op[i][0]);
            else
                printf("%s\n", op[i][1]);

            printf("Now answer: ");
            scanf(" %c", &ch);

            if(ch >= 'a' && ch <= 'z') {
                ch = ch - 32;
            }
        }

        if(ch == ans[i]) {
            money += 1000;
            printf("Correct! Money = %d\n\n", money);
        } else {
            printf("Wrong! Game Over\n");
            money = 0;
            break;
        }
    }

    printf("\n Congratulation! You have won the KBC quiz.You have earned: %d\n", money);
    

    return 0;
}
