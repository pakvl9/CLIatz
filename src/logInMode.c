#include <stdio.h>
#include "../include/logInMode.h"
#include "../include/selectMode.h"
#include "../include/iseqstr.h"
#include <stdlib.h>

extern char username;
extern char password;
extern short isReg;
extern int tryes;

char username_try[];
char password_try[];

void logInMode(){
    if (isReg == 1) {
        printf("Username: ");
        scanf(" %s", &username_try);
        printf("Password: ");
        scanf(" %s", &password_try);

        if (is_eq_str(username_try, &username) && is_eq_str(password_try, &password)) {
            printf("Success, you are log in correctly!\n");
            exit(1);
        }
        else {
            printf("Incorrect login or password\n");
            tryes++;
            if (tryes == 3){
                tryes = 0;
                printf("Too many failed attempts\n");
                exit(1);
            }
            logInMode();
        }
    }

    selectMode();
}