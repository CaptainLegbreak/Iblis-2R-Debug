// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F93930;
struct Object_140F93930_1;
struct Object_140F93930_1
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
};
struct Object_140F93930
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0xE8];
    unsigned char nF8;                      // 0xF8
};

bool sub_00000001403F6700();   // 0x00000001403F6700
void* sub_0000000140486430(void*);   // 0x0000000140486430
int sub_00000001419F4350(void*, int);   // 0x00000001419F4350

// 0x0000000140F93930
unsigned char sub_0000000140F93930(Object_140F93930_1* pArg1, Object_140F93930* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg2->nF8 == 1)
    {
        pArg2->nF8 = 2;
        nLocal1 = 1;
    }
    else if (pArg2->nF8 == 2)
    {
        if (!sub_00000001403F6700())
            return 0;
        pArg2->nF8 = 3;
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        pArg2->n0C = 0;
        memcpy(sub_0000000140486430(pArg1->p00), (const void*)pArg2, 403);
        int nLocal2 = *pArg1->p08;
        void* pLocal3 = sub_0000000140486430(pArg1->p00);
        pArg2->n0C = sub_00000001419F4350(pLocal3, nLocal2);
        memcpy(sub_0000000140486430(pArg1->p00), (const void*)pArg2, 403);
    }
    return 1;
}
