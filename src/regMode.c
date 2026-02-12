#include <stdio.h>
#include "../include/regMode.h"
#include "../include/selectMode.h"

extern char username;
extern char password;
extern short isReg;
extern int tryes;

void regMode(){
    isReg = 1;
    printf("Username: ");
    scanf(" %s", &username);
    printf("Password: ");
    scanf(" %s", &password);
    printf("Thanks for registering!\n");

    selectMode();
}