// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C9B580;
struct Object_140C9ED20;
struct Unit;
struct Object_140C9B580
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Unit
{
    char _unk0x00[0x10];
    Object_140C9B580* p10;                  // 0x10
    char _unk0x18[0xD0];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};

void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
void* sub_000000014090CB40(unsigned char, void*, int, int);   // 0x000000014090CB40
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
void sub_0000000140B99740(void*, void*);   // 0x0000000140B99740
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C9B580
void* sub_0000000140C9B580(Object_140C9ED20* pArg1, Unit* pArg2)
{
    Unit* ptPortal = pArg2;
#line 1796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptPortal);
    unsigned char nLocal1 = sub_00000001409F4EF0(pArg2);
    int nLocal2 = DrlgGetActNum(pArg1->n106, nLocal1);
    int nLocal3 = ptPortal->p10->n24;
    int nLocal4 = ptPortal->p10->n28;
    void* pLocal5 = &pArg1->n190;
    void* pLocal6 = sub_000000014090BC00(*(void**)sub_0000000140BA3D00(pLocal5, (void*)(long long)nLocal2), nLocal3, nLocal4);
    if (!pLocal6)
    {
        void* pLocal7 = &pArg1->n190;
        void* pLocal8 = *(void**)sub_0000000140BA3D00(pLocal7, (void*)(long long)nLocal2);
        unsigned char nLocal9 = pArg1->n106;
        pLocal6 = sub_000000014090CB40(nLocal9, pLocal8, nLocal3, nLocal4);
        if (pLocal6)
            sub_0000000140B99740(pArg1, pLocal6);
    }
    void* pLocal10 = SUNIT_GetServerUnit(pArg1, ptPortal->nE8, ptPortal->nEC);
    return pLocal10;
}
