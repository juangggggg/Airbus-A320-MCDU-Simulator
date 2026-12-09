#ifndef VARIABLES_H
#define VARIABLES_H

typedef struct FM_GC{
    char Co_RTE;
    char FROM_TO;
    char ALTN_RTE;
    char FLT_NBR[8];
    double COST_INDEX;
    char CRZ_FL[5];
    int TEMP;
}FM_GC;

#endif