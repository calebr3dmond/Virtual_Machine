#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "frontEnd.h"
#include "backEnd.h"


enum{
    UP,
    DWN,
    SLC,
    PRV,
    EXT
} command_list;

int running = true;
int user_input;

int main(void){
    while (running){
        display();
        logic(user_input)
        if(stop == true) running = false;
    }
    return 0;
}