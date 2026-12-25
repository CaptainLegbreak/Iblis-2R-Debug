// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2BB20;
struct Object_140A2BB20_1;
struct Object_140A2BB20_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140A2BB20
{
    Object_140A2BB20_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    Object_140A2BB20* p20;                  // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2D560(void*);   // 0x0000000140A2D560
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2BB20
void sub_0000000140A2BB20(Object_140A2BB20** pArg1, Object_140A2BB20_1* pArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoomA");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoomB");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140A2BB20* pLocal1 = *pArg1;
    while (pLocal1)
    {
        if (pLocal1->p00 == pArg2)
            return;
        pLocal1 = pLocal1->p20;
    }
    Object_140A2BB20* pLocal2 = (Object_140A2BB20*)sub_0000000140A2D560(sub_0000000141A00380());
    pLocal2->p20 = *pArg1;
    *pArg1 = pLocal2;
    pLocal2->n08 = nArg3;
    pLocal2->n10 = 1;
    pLocal2->p00 = pArg2;
    pLocal2->p18 = &pArg2->n68;
}
