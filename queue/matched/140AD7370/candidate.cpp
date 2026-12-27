// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140AD6FA0_2;
struct Object_140AD91D0;
struct UNIT;
struct Object_140AD7370;
struct Object_140AD7370_1;
struct Object_140AD7370_2;
struct Object_140AD7370_4;
struct Object_140AD7370_5;
struct Object_140AD7370_6;
struct D2PathCoord_A
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct Object_140AD7370
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD7370_1
{
    Object_140AD7370_1() = default; Object_140AD7370_1(int);
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned int n08;                   // 0x08
};
struct Object_140AD7370_2
{
    int n00;                            // 0x00
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
    char _unk0x28[0x34];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    char _unk0x68[0x320];
    void* p388;                         // 0x388
};
struct Object_140AD7370_4
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
    unsigned char n164;                 // 0x164
};
struct Object_140AD7370_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x18];
    int n28;                            // 0x28
};
struct Object_140AD7370_6
{
    void* _unk0x00[14];
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
void PathStepVisual(UNIT*, float, unsigned char, unsigned char);   // 0x0000000140A65470
void sub_0000000140AD6FA0(void*, D2DynamicPathStrc*, Object_140AD6FA0_2*);   // 0x0000000140AD6FA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140AD91D0(Object_140AD91D0*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140AD91D0
bool sub_0000000140AD9960(void*, int);   // 0x0000000140AD9960
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AD7370
unsigned char sub_0000000140AD7370(void* pArg1, D2DynamicPathStrc* pArg2, unsigned int nArg3, Object_140AD7370* pArg4, Object_140AD7370_2* pArg5)
{
    unsigned char nLocal1 = 0;
    pArg4->n00 = 0;
    D2PathCoord_A tStart;
    tStart.nX = (unsigned short)sub_00000001409E8C20(pArg2);
    tStart.nY = (unsigned short)sub_00000001409E8C70(pArg2);
    int nLocal3 = *(int*)&tStart;
    pArg5->n00 = *(int*)&tStart;
    Object_140AD7370_4* snapshotCollection = (Object_140AD7370_4*)pArg2->p388;
#line 1681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    int nLocal5 = (snapshotCollection->n160 + 1) % 8;
    for (; nLocal5 != snapshotCollection->n160; nLocal5 = (nLocal5 + 1) % 8)
    {
        if (((Object_140AD7370_5*)snapshotCollection)[nLocal5].n08 >= nArg3)
        {
            break;
        }
    }
    if (((Object_140AD7370_5*)snapshotCollection)[nLocal5].n08 != nArg3)
    {
        return 1;
    }
    int nLocal6 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n28;
    int nLocal7 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n04;
    int nLocal8 = pArg2->n10;
    ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n04 = nLocal8;
    unsigned char nLocal9 = 1;
    sub_0000000140AD6FA0(pArg1, (D2DynamicPathStrc*)pArg2, (Object_140AD6FA0_2*)(&((Object_140AD7370_5*)snapshotCollection)[nLocal5].n00));
    snapshotCollection->n164 = 0;
    unsigned int currentTick = sub_0000000140367DA0();
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(!((currentTick - nArg3) % 40), "(currentTick - startingTick) % SIMULATION_TICKS_PER_FRAME == 0");
    Object_140AD7370_6 tLocal10;
    sub_0000000140AD91D0((Object_140AD91D0*)(&tLocal10), &nLocal5, &snapshotCollection, pArg4, pArg5, &nLocal3, &pArg2, &currentTick, &nArg3, &tStart, &nLocal9, &nLocal7, &nLocal6, &nLocal8, &pArg1);
    unsigned int nLocal11 = nArg3 + 40;
    for (; nLocal11 <= currentTick; nLocal11 += 40)
    {
        if (!pArg4->n00)
        {
            D2PathCoord_A tHere;
            tHere.nX = (unsigned short)sub_00000001409E8C20(pArg2);
            tHere.nY = (unsigned short)sub_00000001409E8C70(pArg2);
            if (!sub_0000000140A35850(pArg2->p20, tHere.nX, tHere.nY, pArg2->n5C, pArg2->n64))
            {
                nLocal3 = *(int*)&tHere;
            }
        }
        if (sub_0000000140AD9960(&tLocal10, nLocal11))
        {
            nLocal1 = 1;
            break;
        }
        if (!((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C || nLocal11 <= ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C)
        {
            float fLocal12 = 1.0f;
            unsigned char nLocal13 = 0;
            unsigned char nLocal14 = 1;
            PathStepVisual((UNIT*)pArg1, 1.0f, 0, 1);
        }
        else
        {
            if (nLocal11 - 40 <= ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C)
            {
                int nLocal15 = sub_00000001409E8C70(pArg2);
                int nLocal16 = sub_00000001409E8C20(pArg2);
                int nLocal17 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C;
                int nLocal18 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n08;
                int nLocal19 = currentTick;
                LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x759, "[%u] Repathing started on tick %u stopping on tick %u at (%d, %d)", nLocal19, nLocal18, nLocal17, nLocal16, nLocal15);
            }
        }
    }
    snapshotCollection->n164 = 1;
    return (unsigned char)nLocal1;
}
