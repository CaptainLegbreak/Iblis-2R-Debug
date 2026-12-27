// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_1409AD9E0_2;
struct Object_1409AD9E0_3;
struct Object_1409AD9E0_4;
struct Object_1409AD9E0_5;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1F];
    D2DrlgLevelStrc* p98;               // 0x98
    char _unk0xA0[0x118];
    void* pNextLevel;                   // 0x1B8
    char _unk0x1C0[0x8];
    Object_1409AD9E0_2* ptDrlg;         // 0x1C8
};
struct Object_1409AD9E0_3
{
    void* _unk0x00[57];
};
struct Object_1409AD9E0_2
{
    char _unk0x00[0x130];
    Object_1409AD9E0_3 a130[1];
};
struct Object_1409AD9E0_4
{
    char _unk0x00[0x1B8];
    Object_1409AD9E0_5* p1B8;           // 0x1B8
};
struct Object_1409AD9E0_5
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409AD910(D2DrlgLevelStrc*);   // 0x00000001409AD910
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void exit(int);

// 0x00000001409AD9E0
void sub_00000001409AD9E0(D2DrlgLevelStrc* pArg1, unsigned char nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg1->n78 == nArg2)
    {
        return;
    }
    sub_00000001409AD910((D2DrlgLevelStrc*)pArg1);
    if (nArg2 < 4)
    {
        Object_1409AD9E0_4* pLocal1 = (Object_1409AD9E0_4*)(&pArg1->p98->ptDrlg->a130[nArg2]);
        pArg1->p40 = pLocal1;
        pArg1->pNextLevel = pLocal1->p1B8;
        pLocal1->p1B8->p40 = pArg1;
        pLocal1->p1B8 = (Object_1409AD9E0_5*)pArg1;
        pArg1->n78 = nArg2;
    }
}
