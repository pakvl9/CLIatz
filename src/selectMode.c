#include <stdio.h>
#include "../include/logInMode.h"
#include "../include/regMode.h"
#include "../include/selectMode.h"

extern char username;
extern char password;
extern short isReg;
extern int tryes;

void selectMode() {
    short mode;

    printf("mode: ");
    scanf("%d", &mode);

    if (mode == 0 && isReg == 1) {
        logInMode();
    }
    else if (mode == 0 && isReg == 0){
        printf("You dont register here!\n");
        selectMode();
    }
    else if (mode == 1 && isReg == 0){
        regMode();
    }
    else if (mode == 1 && isReg == 1){
        printf("You already register here!\n");
        selectMode();
    }
    else {
        printf("Error: not exists mode\n");
        selectMode();
    }
}