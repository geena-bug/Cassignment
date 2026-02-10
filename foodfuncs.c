//
// Created by Regina Anyaso on 2026-02-08.
//
#include <stdio.h>
#include "headerMain.h"


void printData(unsigned int* iFoodArrayPtr, int iSize) {
    for (int i =0; i < iSize; i++) {
        // printf("%u\n", iFoodArrayPtr[i]);
        char* fccPtr= (char*) &iFoodArrayPtr[i];
       unsigned char* fhcPtr= (unsigned char*) fccPtr + 1;
        unsigned short* fsnPtr = (unsigned short*) fccPtr + 1;

        printf("=============== Food Record Codes at Array Index %i ==============================\n \n", i);
        printf("The FCC Value of the Food Record %u is %c \n", iFoodArrayPtr[i], *fccPtr);
        printf("The FHC Value of the Food Record %u is %u \n", iFoodArrayPtr[i], *fhcPtr);
        printf("The FSN Value of the Food Record %u is %u \n", iFoodArrayPtr[i], *fsnPtr);
        printf("The FSN Hex Value of the Food Record %u is %x \n\n", iFoodArrayPtr[i], *fsnPtr);
    }

}
void setFCC(char cValue, int iRecordLoc, unsigned int* iFoodArrayPtr) {
    char* fccPtr= (char*) &iFoodArrayPtr[iRecordLoc];
    *fccPtr= cValue;
}
void setFHC(unsigned char iValue, int iRecordLoc, unsigned int* iFoodArrayPtr) {
    char* fccPtr= (char*) &iFoodArrayPtr[iRecordLoc];
    unsigned char* fhcPtr= (unsigned char*) fccPtr + 1;
    *fhcPtr= iValue;
}
void setFSN(unsigned short sValue, int iRecordLoc, unsigned int* iFoodArrayPtr) {
    char* fccPtr= (char*) &iFoodArrayPtr[iRecordLoc];
    unsigned short* fsnPtr = (unsigned short*) fccPtr + 1;
    *fsnPtr=sValue;
}
void setRecord(int iRecordLoc, char FCC, unsigned char FHC, unsigned short FSN, unsigned int* iFoodArrayPtr) {
    // unsigned int foodRecord= iFoodArrayPtr[iRecordLoc];//
    // char* fccPtr= (char*) &foodRecord;
    // unsigned char* fhcPtr= (unsigned char*) fccPtr + 1;
    // unsigned short* fsnPtr = (unsigned short*) fccPtr + 1;
    // *fccPtr= FCC;
    // *fhcPtr= FHC;
    // *fsnPtr=FSN;
    setFCC(FCC, iRecordLoc, iFoodArrayPtr);
    setFHC(FHC, iRecordLoc, iFoodArrayPtr);
    setFSN(FSN, iRecordLoc, iFoodArrayPtr);
}
int saveData(unsigned int* iFoodArrayPtr, int iSize, char* outputFileName) {

}