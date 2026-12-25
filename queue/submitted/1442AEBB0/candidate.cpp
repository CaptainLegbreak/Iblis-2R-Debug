// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

typedef int (*Fn_1442AEBB0)(void*, void*);
struct Object_1442AEBB0;
struct Object_1442AEBB0_1;
struct Object_1442AEBB0_2;
struct Object_1442AEBB0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Fn_1442AEBB0 p08;                       // 0x08
};
struct Object_1442AEBB0_1
{
    char _unk0x00[0x20];
    Object_1442AEBB0_2* p20;                // 0x20
};
struct Object_1442AEBB0
{
    char _unk0x00[0x8];
    Object_1442AEBB0_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x1C];
    void* p30;                              // 0x30
};

// 0x00000001442AEBB0
int sub_00000001442AEBB0(Object_1442AEBB0* pArg1, int nArg2, ...)
{
    int nLocal1;
    if (!pArg1 || nArg2 == 0)
        nLocal1 = 8;
    else if (!pArg1->p08 || !pArg1->p30 || !pArg1->p08->p20)
        nLocal1 = 1;
    else
    {
        nLocal1 = 1;
        for (Object_1442AEBB0_2* pLocal2 = pArg1->p08->p20; pLocal2 && pLocal2->p08; ++pLocal2)
        {
            if (pLocal2->n00 == 0 || pLocal2->n00 == nArg2)
            {
                va_list pLocal3;
                va_start(pLocal3, nArg2);
                nLocal1 = pLocal2->p08(pArg1->p30, pLocal3);
                va_end(pLocal3);
                break;
            }
        }
    }
    int nLocal4;
    if (pArg1)
    {
        pArg1->n10 = nLocal1;
        nLocal4 = nLocal1;
    }
    else
        nLocal4 = nLocal1;
    return nLocal4;
}
