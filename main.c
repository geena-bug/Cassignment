#include <stdio.h>
#include "headerMain.h"

int main() {
    unsigned int iFoodArray[] = { 4294901841, 65370, 655320129 };
    //remember that the computer just works in hexadecimal/binary, we can feed it what ever numbers we want
    int iSize = sizeof(iFoodArray) / sizeof(unsigned int);
    //Calls to your functions

    //Print the data from each record
    printData(iFoodArray, iSize);

    //Change the Food Category Code in Record 2 to a Y
    setFCC('Y', 1, iFoodArray);
    //Change the Food Handling Code in Record 2 to 79
    setFHC(79, 1, iFoodArray);
    //Change the Food Serial Number in Record 3 to 30001
    setFSN(30001, 1, iFoodArray);

    //Print records to see if you get the expected results.
    printData(iFoodArray, iSize);

    //Testing setRecord
    setRecord(2,'H',77,8550,iFoodArray);
}
