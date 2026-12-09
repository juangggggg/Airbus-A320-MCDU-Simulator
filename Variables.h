#ifndef VARIABLES_H
#define VARIABLES_H

typedef struct FM_GC {
    char Co_RTE[5];
    char FROM_TO[20];
    char ALTN_RTE[5];
    char FLT_NBR[8];
    double COST_INDEX;
    char CRZ_FL[6];
    int TEMP;
} FM_GC;

#endif
