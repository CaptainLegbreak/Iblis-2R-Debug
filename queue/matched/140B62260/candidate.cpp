// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B62260;
struct Object_140B62260_1;
struct Object_140B807F0;
struct Object_140B62260_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x37];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x28];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x8F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x8F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x8F];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x8F];
    int n330;                               // 0x330
    char _unk0x334[0x4];
    void* p338;                             // 0x338
};
struct Object_140B62260
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B62260_1* p18;                // 0x18
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2BA00(void*);   // 0x0000000140A2BA00
void sub_0000000140B65910(void*, void*);   // 0x0000000140B65910
void sub_0000000140B807F0(Object_140B807F0**);   // 0x0000000140B807F0
void Clear(void*);   // 0x0000000140B836D0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B62260
void sub_0000000140B62260(Object_140B62260* pArg1, int nArg2)
{
    if ((pArg1->n00 == 3 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1059 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B62260_1* pLocal1 = pArg1->p18;
    if (pLocal1->n00 & 0x20)
        pLocal1->n00 ^= 32;
    if (pLocal1->n00 & 0x40)
        pLocal1->n00 ^= 64;
    Clear(&pLocal1->n08);
    Clear(&pLocal1->n30);
    Clear(&pLocal1->n58);
    Clear(&pLocal1->n80);
    sub_0000000140B807F0((Object_140B807F0**)(&pLocal1->nB8));
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        sub_0000000140B807F0((Object_140B807F0**)(&pLocal1->apC0[nLocal2]));
    }
    memset(&pLocal1->nF0, 0, 144);
    memset(&pLocal1->n180, 0, 144);
    memset(&pLocal1->n210, 0, 144);
    memset(&pLocal1->n2A0, 0, 144);
    pLocal1->n330 = 0;
    if (nArg2 == 0)
    {
        sub_0000000140A2BA00(pLocal1->p338);
        void* pLocal3 = sub_0000000141A00380();
        Object_140B62260_1* pLocal4 = pArg1->p18;
        sub_0000000140B65910(pLocal3, pLocal4);
        pArg1->p18 = nullptr;
    }
}
