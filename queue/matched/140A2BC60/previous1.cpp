// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2BC60;
struct Object_140A2BC60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140A2BC60* p20;                  // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2D3C0(void*, void*);   // 0x0000000140A2D3C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2BC60
void sub_0000000140A2BC60(Object_140A2BC60** pArg1, void* pArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoomA");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoomB");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140A2BC60* pLocal1 = *pArg1;
    Object_140A2BC60* pLocal2 = (*pArg1)->p20;
    if (pLocal1->n10 == 1 && pLocal1->p00 == pArg2)
    {
        *pArg1 = pLocal2;
        pLocal2 = pLocal1;
    }
    else
    {
        while (pLocal2)
        {
            if (pLocal2->n10 == 1 && pLocal2->p00 == pArg2)
                break;
            pLocal1 = pLocal2;
            pLocal2 = pLocal2->p20;
        }
        if (!pLocal2)
            return;
        pLocal1->p20 = pLocal2->p20;
    }
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptNext");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A2D3C0(pLocal3, pLocal2);
}
