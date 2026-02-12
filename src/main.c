#include <stdio.h>
#include "../include/logInMode.h"
#include "../include/regMode.h"
#include "../include/selectMode.h"

char username[];
char password[];
short isReg = 0;
int tryes = 0;

int main() {
    printf("Log in: 0\nRegister: 1\n");
    
    selectMode();
}

