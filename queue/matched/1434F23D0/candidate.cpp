// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1434F23D0;
struct Object_1434F23D0
{
    long long n00;                          // 0x00
    unsigned int destpos;                   // 0x08
    unsigned int destsize;                  // 0x0C
};

// 0x00000001434F23D0
int sub_00000001434F23D0(Object_1434F23D0* pArg1, void* pArg2, int nArg3)
{
    Object_1434F23D0* infoptr = pArg1;
    memcpy((void*)((unsigned long long)infoptr->destpos + infoptr->n00), pArg2, (unsigned long long)(unsigned int)nArg3);
    infoptr->destpos += nArg3;
#line 1515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT(infoptr->destpos <= infoptr->destsize);
    return 0;
}
