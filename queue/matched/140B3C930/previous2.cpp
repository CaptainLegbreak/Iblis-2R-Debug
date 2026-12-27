// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B3C930_1;
struct Object_140B3C930_2;
struct Object_140B3C930_3;
struct Object_140B3C930_4;
struct Object_140B3C930_5;
struct Object_140B81D10;
struct Object_140B3C930_5
{
    char _unk0x00[0x28];
};
struct Object_140B3C930_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B3C930_3
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* ap28[1];                          // 0x28
    char _unk0x30[0x18];
    void* ap48[1];                          // 0x48
    char _unk0x50[0x18];
    void* ap68[1];                          // 0x68
    char _unk0x70[0x8];
    void* p78;                              // 0x78
};
struct Object_140B3C930_2
{
    char _unk0x00[0x10];
    Object_140B3C930_3* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    Object_140B3C930_1* p48;                // 0x48
    char _unk0x50[0x18];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
};
struct Object_140B81D10
{
    char _unk0x00[0x28];
};
struct Object_140B3C930_1
{
    char _unk0x00[0x8];
    Object_140B3C930_2* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B81D10 at18[1];               // 0x18
    char _unk0x40[0x78];
    Object_140B3C930_5 atB8[1];             // 0xB8
    char _unk0xE0[0x78];
    Object_140B81D10 at158[1];              // 0x158
    char _unk0x180[0x28];
    unsigned char n1A8;                     // 0x1A8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void DRLGPRESET_MovePresetUnitsToRoom(void*);   // 0x0000000140B41FD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B81950(void*, void*, int);   // 0x0000000140B81950
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B81D10(Object_140B81D10*, void*, int);   // 0x0000000140B81D10
void sub_0000000140B82D20(void*, void*, void*, int);   // 0x0000000140B82D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B3C930
void sub_0000000140B3C930(D2DrlgLevelStrc* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3C930_1* pLocal1 = pArg1->p48;
    Object_140B3C930_2* pLocal2 = pLocal1->p08;
    Object_140B3C930_3* pLocal3 = pLocal2->p10;
    int nLocal4 = pArg1->n70 + 1;
    int nLocal5 = pArg1->n74 + 1;
    Object_140B3C930_4 tLocal6;
    tLocal6.n00 = pArg1->n68 - pLocal2->n18;
    tLocal6.n04 = pArg1->n6C - pLocal2->n1C;
    tLocal6.n08 = nLocal4;
    tLocal6.n0C = nLocal5;
    int nLocal7 = pLocal2->n20 + 1;
    int nLocal8 = 0;
    nLocal8 = 0;
    for (; nLocal8 < pLocal3->n1C; ++nLocal8)
    {
        sub_0000000140B82D20(&pLocal1->at18[nLocal8], pLocal3->ap48[nLocal8], &tLocal6, nLocal7);
        sub_0000000140B82D20(&pLocal1->atB8[nLocal8], pLocal3->ap28[nLocal8], &tLocal6, nLocal7);
    }
    if (pLocal3->n1C != 0)
        sub_0000000140B81950(&pLocal1->at18[0], (void*)132, 0);
    nLocal8 = 1;
    for (; nLocal8 < pLocal3->n1C; ++nLocal8)
    {
        sub_0000000140B81D10(&pLocal1->at18[nLocal8], (void*)(long long)(nLocal8 << 18), 0);
    }
    nLocal8 = 0;
    for (; nLocal8 < pLocal3->n20; ++nLocal8)
    {
        sub_0000000140B82D20(&pLocal1->at158[nLocal8], pLocal3->ap68[nLocal8], &tLocal6, nLocal7);
        sub_0000000140B81D10(&pLocal1->at158[nLocal8], (void*)(long long)(nLocal8 << 18), 0);
    }
    sub_0000000140B82D20(&pLocal1->n1A8, pLocal3->p78, &tLocal6, nLocal7);
    nLocal8 = 0;
    for (; nLocal8 < pLocal3->n20; ++nLocal8)
    {
        sub_0000000140B81950(&pLocal1->at158[nLocal8], (void*)132, 0);
    }
    sub_0000000140B81950(&pLocal1->n1A8, (void*)132, 0);
    DRLGPRESET_MovePresetUnitsToRoom(pArg1);
}
