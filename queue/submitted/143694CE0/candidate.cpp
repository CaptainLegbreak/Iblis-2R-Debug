// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143694CE0;
struct Object_143694CE0_1;
struct Object_143694CE0_2;
struct Object_143694CE0_2
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_143694CE0_1
{
    char _unk0x00[0x18];
    Object_143694CE0* p18;                  // 0x18
};
struct Object_143694CE0
{
    char _unk0x00[0x3E8];
    Object_143694CE0_2* p3E8;               // 0x3E8
    char _unk0x3F0[0x3A0];
    char c790;                              // 0x790
};

int sub_0000000143695AD0(void*, int, void*, void*);   // 0x0000000143695AD0

// 0x0000000143694CE0
int sub_0000000143694CE0(Object_143694CE0_1* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_143694CE0* pLocal1 = pArg1->p18;
    if (!pArg4)
        pArg4 = (void*)strlen((const char*)pArg3);
    do
    {
    } while (0);
    if (nArg2 & 1 && pLocal1->p3E8->n7C & 0xC && pLocal1->c790 == 65)
    {
        int nLocal2 = 0;
        if (nLocal2 != 0)
            return nLocal2;
    }
    return sub_0000000143695AD0(pArg1, nArg2, pArg3, pArg4);
}
