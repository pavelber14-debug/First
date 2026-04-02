#include "encrypt.h"

void encrypt (char * massage){
    char c;
    while (*massage){
        *massage = *massage ^ 31;
        massage++;
    }
}