// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143435950;
struct Object_143435950
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
};

char sub_00000001434378F0(int);   // 0x00000001434378F0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000143435950
int sub_0000000143435950(Object_143435950* pArg1, long long nArg2, int nArg3, int* pArg4)
{
    if (sub_00000001434378F0(*pArg4))
        return 0;
    if (!pArg1 || !pArg1->p38 || pArg1->p48 || nArg3 < 0 || nArg3 > 0 && (nArg2 == 0 || nArg2 & 3))
    {
        *pArg4 = 1;
        return 0;
    }
    if (nArg3 >= pArg1->n40)
    {
        sub_000000014533D970(pArg1->p38, (void*)1);
        memcpy((void*)nArg2, pArg1->p38, pArg1->n40);
    }
    else
        *pArg4 = 15;
    return pArg1->n40;
}
