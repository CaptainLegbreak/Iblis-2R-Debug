// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B395C0;
struct Object_140B395C0_1;
struct Object_140B395C0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B395C0
{
    D2DrlgLevelStrc* p00;               // 0x00
    Object_140B395C0* p08;                  // 0x08
    char _unk0x10[0x10];
    Object_140B395C0_1* p20;                // 0x20
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    char _unk0x68[0x18];
    Object_140B395C0* p80;                  // 0x80
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AD400(unsigned char, D2DrlgLevelStrc*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B395C0
void* sub_0000000140B395C0(unsigned char nArg1, D2DrlgLevelStrc* pArg2, int nArg3, int* pArg4, Object_140B395C0_1** pArg5)
{
    sub_00000001409AD400(nArg1, pArg2);
    D2DrlgLevelStrc* pLocal1 = pArg2;
    Object_140B395C0* pLocal2 = pLocal1->p80;
    while (pLocal2 && pLocal2->p20->n2C != nArg3)
    {
        pLocal2 = pLocal2->p08;
    }
    if (pLocal2)
    {
        D2DrlgLevelStrc* pLocal3 = pLocal2->p00;
        Object_140B395C0* pLocal4 = pLocal3->p80;
        while (pLocal4 && pLocal4->p00 != pLocal1)
        {
            pLocal4 = pLocal4->p08;
        }
        if (!pLocal4)
        {
            sub_00000001409A7A00();
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_ASSERT_FAIL("ptWarpDest");
            sub_00000001409AC000();
            exit(-1);
        }
        if (pLocal4)
        {
            *pArg4 = pLocal4->p20->n2C;
            *pArg5 = pLocal4->p20;
            if (!pLocal3->p60)
                sub_00000001409AD400(nArg1, pLocal3);
            if (!pLocal3->p60)
            {
                sub_00000001409A7A00();
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
                D2_ASSERT_FAIL("ptRoomDest->hRoom");
                sub_00000001409AC000();
                exit(-1);
            }
            return pLocal3->p60;
        }
    }
    return nullptr;
}
