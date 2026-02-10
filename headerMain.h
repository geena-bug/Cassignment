//
// Created by Regina Anyaso on 2026-02-08.
//

#ifndef HEADERMAIN_H
#define HEADERMAIN_H

void printData(unsigned int* iFoodArrayPtr, int iSize);
void setFCC(char cValue, int iRecordLoc, unsigned int* iFoodArrayPtr);
void setFHC(unsigned char iValue, int iRecordLoc, unsigned int* iFoodArrayPtr);
void setFSN(unsigned short sValue, int iRecordLoc, unsigned int* iFoodArrayPtr);
void setRecord(int iRecordLoc, char FCC, unsigned char FHC, unsigned short FSN, unsigned int* iFoodArrayPtr);

#endif