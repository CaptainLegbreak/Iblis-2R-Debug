// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409AC930;
struct Object_1409AC930_1;
struct Object_1409AC930_2;
struct Object_1409AC930_2
{
    char _unk0x00[0x40];
    Object_1409AC930_2* p40;                // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    char _unk0x68[0x10];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x14F];
};
struct Object_1409AC930_1
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
    char _unk0x125[0xB];
    Object_1409AC930_2 at130[1];            // 0x130
    char _unk0x2F8[0x56C];
    unsigned char n864;                     // 0x864
    char _unk0x865[0x3];
    Object_1409AC930_2* p868;               // 0x868
};
struct Object_1409AC930
{
    void* _unk0x00[2];
};

extern char g_0000000145CCB570[];   // 0x0000000145CCB570
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001409A7A00();   // 0x00000001409A7A00
int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409AD7B0(void*);   // 0x00000001409AD7B0
void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
void sub_00000001409AE2C0(void*);   // 0x00000001409AE2C0

// 0x00000001409AC930
void DrlgTilingUpdate(unsigned char nArg1, Object_1409AC930_1* pArg2)
{
    Object_1409AC930 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CCB570, 1);
    Object_1409AC930_1* pLocal2 = pArg2;
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_00000001409A7A30(pLocal2))
    {
        sub_00000001409A7A00();
#line 726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("DrlgTestClient(ptDrlg)");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_00000001409AE2C0(pLocal2);
    if (pLocal2->n124 > 1)
    {
        pLocal2->n124 = 0;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    --pLocal2->n864;
    if (pLocal2->n864 > 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_00000001409AD7B0(pLocal2);
    if (!pLocal2->p868 || pLocal2->p868->n78 != 2)
        pLocal2->p868 = pLocal2->at130[2].p40;
    Object_1409AC930_2* pLocal3 = pLocal2->p868;
    if (!pLocal3)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_1409AC930_2* pLocal4 = pLocal3;
    do
    {
        if ((pLocal4->n78 == 2 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
            D2_ASSERT_FAIL("ptRoomCurr->bZoneCurr == 2");
            sub_00000001409AC000();
            exit(-1);
        }
        if (!(pLocal4->n58 & 0x100000) && pLocal4 != &pLocal2->at130[2] && !pLocal4->p60)
            sub_00000001409AD7F0(nArg1, pLocal4);
        pLocal4 = pLocal4->p40;
    } while (pLocal4 != pLocal3 && pLocal2->n124 < 1);
    pLocal2->n124 = 0;
    pLocal2->p868 = pLocal4;
    sub_000000014033AAB0(&tLocal1);
}
