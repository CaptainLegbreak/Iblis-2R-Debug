// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Registry_1409A3300;
struct Object_14069F460;
struct Object_14069F460_1;
struct Object_14069F460_2;
struct Object_14069F460_2
{
    long long _unk0x00[18];
};
struct Object_14069F460
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    Object_14069F460_2 a30[1];
};
struct Object_14069F460_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x7C];
};

int sub_000000014069F7C0(void*);   // 0x000000014069F7C0
void sub_000000014069F7D0(Registry_1409A3300*, void*);   // 0x000000014069F7D0

// 0x000000014069F460
void sub_000000014069F460(void* pArg1, void* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6)
{
    Object_14069F460* pLocal1 = (Object_14069F460*)pArg1;
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C < 10, "pDialog->NumLines < MAX_DIALOG_LINES");
    int nLocal2 = pLocal1->n1C;
    ++pLocal1->n1C;
    *(int*)((char*)pLocal1 + (long long)nLocal2 * 144 + 168) = nArg4;
    *(int*)((char*)pLocal1 + (long long)nLocal2 * 144 + 172) = nArg3;
    *(long long*)((char*)pLocal1 + (long long)nLocal2 * 144 + 176) = nArg5;
    *(int*)((char*)pLocal1 + (long long)nLocal2 * 144 + 184) = nArg6;
    sub_000000014069F7D0((Registry_1409A3300*)(&pLocal1->a30[nLocal2]), pArg2);
    ((unsigned char*)(&pLocal1->a30[nLocal2]))[(unsigned int)(sub_000000014069F7C0(&pLocal1->a30[nLocal2]) - 1)] = 0;
    if (nArg6)
    {
        ++pLocal1->n18;
    }
}
