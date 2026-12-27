// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"


int DrlgTestClient(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD7B0
void sub_00000001409AD7B0(DRLG* pArg1)
{
    pArg1->n864 = DrlgTestClient(pArg1) ? (unsigned char)5 : (unsigned char)7;
}
