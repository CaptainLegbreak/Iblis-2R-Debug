// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B3FDA0;
struct Object_144B3FDA0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
int sub_0000000144B40330(void*, void*, void*);   // 0x0000000144B40330
int sub_0000000144B40560(void*, void*);   // 0x0000000144B40560
int sub_0000000144B40F90(void*, int);   // 0x0000000144B40F90
bool sub_0000000144B41FB0(int);   // 0x0000000144B41FB0

// 0x0000000144B3FDA0
int sub_0000000144B3FDA0(Object_144B3FDA0* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
#line 427 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp"
    D2_ASSERT_TEXT(!*pArg4, "readSize == 0");
    int nLocal1 = sub_0000000144B40560(pArg1, pArg3);
    void* pLocal2 = *(void**)sub_00000001404856B0(&pArg1->n40, &pArg3);
    if (pLocal2 > nullptr)
    {
        int nLocal3 = sub_0000000144B40330(pArg1, pArg2, pLocal2);
        if (nLocal3 == 0)
        {
            *pArg4 = pLocal2;
            return nLocal3;
        }
    }
    if (sub_0000000144B41FB0(nLocal1))
        sub_0000000144B40F90(pArg1, nLocal1);
    return nLocal1;
}
