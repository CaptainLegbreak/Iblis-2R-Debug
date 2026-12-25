// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141853CE0;
struct Object_141853CE0_1;
struct Object_141853CE0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x9F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0x1E];
    void* p140;                         // 0x140
};
struct Object_141853CE0_1
{
    char _unk0x00[0x150];
    void* p150;                         // 0x150
};


// 0x0000000141853CE0
bool sub_0000000141853CE0(Object_141853CE0* pArg1)
{
#line 1218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg1->n80 == 1, "m_finalized == true");
    if (!pArg1->n80)
    {
        return false;
    }
    if (pArg1->n121 && pArg1->n120)
    {
        return false;
    }
    Object_141853CE0_1* pLocal1 = (Object_141853CE0_1*)pArg1->p140;
    while (pLocal1)
    {
        if (!sub_0000000141853CE0((Object_141853CE0*)pLocal1))
        {
            return false;
        }
        pLocal1 = (Object_141853CE0_1*)pLocal1->p150;
    }
    return true;
}
