// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F93790;
struct Object_140F93790_1;
struct Object_140F93790_1
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
};
struct Object_140F93790
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x14];
    int n24;                                // 0x24
    char _unk0x28[0xA8];
    unsigned char anD0[1];                  // 0xD0
};

bool sub_00000001403F6700();   // 0x00000001403F6700
void* sub_0000000140486430(void*);   // 0x0000000140486430
int sub_00000001419F4350(void*, int);   // 0x00000001419F4350

// 0x0000000140F93790
bool sub_0000000140F93790(Object_140F93790_1* pArg1, Object_140F93790* pArg2)
{
    unsigned char nLocal1 = 0;
    if (!(pArg2->n24 & 0x20))
    {
        pArg2->n24 |= 32;
        pArg2->anD0[0] = 2;
        nLocal1 = 1;
    }
    else
    {
        if (!sub_00000001403F6700())
            return false;
        pArg2->anD0[0] = 3;
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        pArg2->n0C = 0;
        memcpy(sub_0000000140486430(pArg1->p00), (const void*)pArg2, 335);
        int nLocal2 = *pArg1->p08;
        void* pLocal3 = sub_0000000140486430(pArg1->p00);
        pArg2->n0C = sub_00000001419F4350(pLocal3, nLocal2);
        memcpy(sub_0000000140486430(pArg1->p00), (const void*)pArg2, 335);
    }
    return true;
}
