// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436899B0;
struct Object_1436899B0_1;
struct Object_1436899B0_1
{
    char _unk0x00[0x490];
    void* p490;                             // 0x490
};
struct Object_1436899B0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    void* pF8;                              // 0xF8
};

void sub_0000000143672B20(void*);   // 0x0000000143672B20
int sub_00000001436842C0(void*, void*, unsigned char);   // 0x00000001436842C0
int sub_0000000143689AC0(void*, void*, unsigned char);   // 0x0000000143689AC0
int sub_0000000143689BE0(void*, void*);   // 0x0000000143689BE0
int sub_0000000143689DE0(void*);   // 0x0000000143689DE0
int sub_000000014368FF70(void*, void*, void*);   // 0x000000014368FF70

// 0x00000001436899B0
int sub_00000001436899B0(Object_1436899B0* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    *pArg2 = 0;
    sub_0000000143689DE0(pArg1);
    memset(&pArg1->nF0, 0, 232);
    pArg1->pF8 = (void*)-1;
    Object_1436899B0_1* pLocal1;
    int nLocal2 = sub_000000014368FF70(pArg1, &pLocal1, pArg2);
    if (nLocal2 == 0)
    {
        if (pLocal1->p490 > (void*)1)
            *pArg3 = 1;
        else if (!*pArg2)
            nLocal2 = sub_0000000143689BE0(pArg1, pArg3);
    }
    if (nLocal2 == 89)
        return nLocal2;
    else if (nLocal2 != 0 && pLocal1)
    {
        sub_0000000143672B20(pArg1);
        sub_00000001436842C0(pArg1, pLocal1, 1);
        sub_0000000143689AC0(pArg1, pLocal1, 1);
    }
    return nLocal2;
}
