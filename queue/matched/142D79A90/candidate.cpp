// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void sub_00000001412663F0(int);   // 0x00000001412663F0

// 0x0000000142D79A90
void sub_0000000142D79A90(unsigned int nArg1)
{
    int nLocal1 = 0;
    _BitScanReverse((unsigned long*)(&nLocal1), nArg1);
    sub_00000001412663F0(nLocal1);
}
