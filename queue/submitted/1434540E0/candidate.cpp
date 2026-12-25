// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_0000000143406590(void*, int, int, void*);   // 0x0000000143406590
char sub_00000001434536C0(int);   // 0x00000001434536C0
void* sub_00000001434536F0();   // 0x00000001434536F0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145349820(int, int);   // 0x0000000145349820

// 0x00000001434540E0
int sub_00000001434540E0(long long nArg1, long long nArg2, int nArg3, int* pArg4)
{
    if (sub_00000001434536C0(*pArg4))
        return 0;
    if (nArg1 == 0)
        nArg1 = (long long)sub_00000001434536F0();
    char* pLocal1 = (char*)strrchr((const char*)nArg1, 95);
    int nLocal2;
    if (pLocal1)
        nLocal2 = (int)((long long)pLocal1 - nArg1);
    else
        nLocal2 = 0;
    if (nLocal2 > 0 && nArg2 != nArg1)
    {
        sub_000000014533D970((void*)nArg1, (void*)1);
        memcpy((void*)nArg2, (const void*)nArg1, sub_0000000145349820(nLocal2, nArg3));
    }
    return sub_0000000143406590((void*)nArg2, nArg3, nLocal2, pArg4);
}
