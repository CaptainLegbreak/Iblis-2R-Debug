// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14184DEF0;
struct Object_14184DEF0_1;
struct Object_14184DEF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
};
struct Object_14184DEF0_1
{
    char _unk0x00[0x10];
    Object_14184DEF0* p10;              // 0x10
    char _unk0x18[0x58];
    void* p70;                          // 0x70
};


// 0x000000014184DEF0
int sub_000000014184DEF0(Object_14184DEF0_1* pArg1, short nArg2)
{
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
    short nLocal1 = nArg2;
    while (nLocal1 != -1)
    {
        if ((char)((unsigned char*)pArg1->p70)[(long long)nLocal1] != -1)
        {
            return (unsigned short)nLocal1;
        }
        nLocal1 = (short)((unsigned short*)pArg1->p10->p00)[(long long)nLocal1];
    }
    return -1;
}
