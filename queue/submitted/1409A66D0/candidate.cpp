// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2DrlgStrc;
struct Object_140B59F90;
struct D2DrlgStrc
{
    char _unk0x00[0x880];
    int n880;                               // 0x880
    char _unk0x884[0x4];
    Object_140B59F90* p888;                 // 0x888
};
struct Object_140B59F90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x1B0];
    Object_140B59F90* p1B8;                 // 0x1B8
    char _unk0x1C0[0x8];
    D2DrlgStrc* p1C8;                   // 0x1C8
    char _unk0x1D0[0x10];
    int n1E0;                               // 0x1E0
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
    char _unk0x1FC[0x64];
};

extern char g_0000000149E90E90[];   // 0x0000000149E90E90
int sub_00000001409A5BA0(unsigned char, int);   // 0x00000001409A5BA0
int sub_00000001409A7380(unsigned char, int);   // 0x00000001409A7380
void sub_00000001409A7A00();   // 0x00000001409A7A00
int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A9C20(void*);   // 0x00000001409A9C20
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3E890(unsigned char, void*);   // 0x0000000140B3E890
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B59F90(unsigned char, Object_140B59F90*);   // 0x0000000140B59F90
void sub_0000000140B61C40(void*);   // 0x0000000140B61C40
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A66D0
void* sub_00000001409A66D0(unsigned char nArg1, D2DrlgStrc* pArg2, int nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B59F90* pLocal1 = (Object_140B59F90*)sub_00000001409A9C20(g_0000000149E90E90);
    Object_140B59F90 tLocal2 = {};
    *pLocal1 = tLocal2;
    pLocal1->p1C8 = pArg2;
    pLocal1->n1F8 = nArg3;
    pLocal1->n1E0 = sub_00000001409A5BA0(nArg1, nArg3);
    pLocal1->n00 = sub_00000001409A7380(nArg1, nArg3);
    if (sub_00000001409A7A30(pArg2))
        pLocal1->n04 |= 16;
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal1->n1E4), pLocal1->p1C8->n880 + pLocal1->n1F8);
    switch (pLocal1->n00)
    {
    case 1:
        sub_0000000140B59F90(nArg1, pLocal1);
        break;
    case 2:
        sub_0000000140B3E890(nArg1, pLocal1);
        break;
    case 3:
        sub_0000000140B61C40(pLocal1);
    }
    pLocal1->p1B8 = pArg2->p888;
    pArg2->p888 = pLocal1;
    return pLocal1;
}
