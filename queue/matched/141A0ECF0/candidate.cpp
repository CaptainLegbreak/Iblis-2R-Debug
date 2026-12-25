// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_141A0ECF0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_141A0ECF0;
struct Object_141A0ECF0_1;
struct Object_141A0ECF0_2;
struct Object_141A0ECF0_2
{
    char _unk0x00[0x20];
    Fn_141A0ECF0 p20;                       // 0x20
};
struct Object_141A0ECF0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_141A0ECF0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_141A0ECF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141A0ECF0_1* p10;                // 0x10
    void* p18;                              // 0x18
};
struct IAllocator_415AEB00
{
    Object_141A0ECF0_2* pVtbl;              // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000141A0ECF0
int sub_0000000141A0ECF0(Object_141A0ECF0* pArg1, void* pArg2, unsigned short nArg3)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n08);
    Object_141A0ECF0_1* pLocal2 = pArg1->p10;
    if (!pLocal2)
    {
        int nLocal3 = 0;
        sub_0000000140A26BD0(&pLocal1);
        return nLocal3;
    }
    int nLocal4;
    if (pLocal2->n00 > nArg3)
    {
        pArg1->n00 = 1;
        nLocal4 = 0;
    }
    else
    {
        memcpy(pArg2, (const void*)(&pLocal2->n10), (unsigned long long)(unsigned int)pLocal2->n00);
        nLocal4 = pLocal2->n00;
    }
    pLocal2 = pLocal2->p08;
    IAllocator_415AEB00* pLocal5 = FOG_GetAllocator();
    Fn_141A0ECF0 pLocal6 = pLocal5->pVtbl->p20;
    Object_141A0ECF0_1* pLocal7 = pArg1->p10;
    pLocal6(pLocal5, pLocal7);
    pArg1->p10 = pLocal2;
    if (!pArg1->p10)
        pArg1->p18 = nullptr;
    int nLocal8 = nLocal4;
    sub_0000000140A26BD0(&pLocal1);
    return nLocal8;
}
