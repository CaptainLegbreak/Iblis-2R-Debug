// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1437E83C0)(void*, void*, void*);

// 0x00000001437E83C0
void sub_00000001437E83C0(Fn_1437E83C0 pArg1, void* pArg2, char cArg3, int nArg4)
{
    unsigned int nLocal1 = nArg4 != 0 ? 78 : 40;
    char szLocal2[80];
    memset(szLocal2, cArg3, nLocal1);
    szLocal2[(unsigned long long)nLocal1] = 0;
    pArg1(pArg2, (void*)"%s", szLocal2);
}
