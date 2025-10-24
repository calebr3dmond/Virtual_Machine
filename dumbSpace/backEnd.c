#include <stdio.h>
#include "backEnd.h"

/* 
This will act on the input created by user
*/


/*
this will be our bases for going from location to location
each location will be a structure 
IE location1.left_branch == addressof(locatio
+n2.value)
*/
struct tree {
    long value;
    struct tree *right;
    struct tree *left;
    struct tree *root;
};

void logic(int cmd){
    switch (cmd){
        case LFT:
            break;
        case RGT:
            break;
        case SLC:
            break;
        case PRV:
            break;
        case EXT:
            break;
        default:
            break;
    }

}
