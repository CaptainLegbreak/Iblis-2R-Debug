// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14357B740_3;
struct Object_14357B5A0;
struct Object_14357B5A0_1;
struct Object_14357B5A0_2;
struct Object_14357B5A0_3;
struct Object_14357B5A0
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_14357B5A0_1
{
    long long _unk0x00[9];
};
struct Object_14357B5A0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    int n38;                            // 0x38
    E8 n3C;                             // 0x3C
};
struct Object_14357B5A0_3
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};

extern Object_14357B740_3* g_0000000149ACBE28;   // 0x0000000149ACBE28
int sub_00000001434DD250(int, int);   // 0x00000001434DD250
bool sub_000000014357B970(void*, void*, int, void*);   // 0x000000014357B970
bool sub_000000014357BDD0(void*, void*, int, void*);   // 0x000000014357BDD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014357B5A0
bool sub_000000014357B5A0(Object_14357B5A0_3* pArg1, void* pArg2, int nArg3, Object_14357B5A0* pArg4)
{
    if (pArg4->n10 == -1)
    {
        return true;
    }
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\psv\\psv_manifest_reader.h"
    D2_ASSERT_TEXT(pArg4->n10 < 15, "header._index < FieldCount");
    Object_14357B5A0_2* pLocal1 = (Object_14357B5A0_2*)(&((Object_14357B5A0_1*)g_0000000149ACBE28)[pArg4->n10]);
    if (!nArg3 && pLocal1->n3C != (E8)3)
    {
        if (sub_00000001434DD250(pLocal1->n38, 1) == 1)
        {
            return true;
        }
        else
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\psv\\psv_manifest_reader.h", 136, "Missing required field data for field '%s' on line %u", pLocal1->p00, pArg1->n58);
            }
            return false;
        }
    }
    if (sub_00000001434DD250(pLocal1->n38, 2) == 2)
    {
        return sub_000000014357B970(pArg1, pArg2, nArg3, pLocal1);
    }
    return sub_000000014357BDD0(pArg1, pArg2, nArg3, pLocal1);
}
