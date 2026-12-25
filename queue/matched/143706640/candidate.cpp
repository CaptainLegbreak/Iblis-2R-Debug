// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall GetVersionExW(void*);
struct Object_143706640;
struct Object_143706640
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x10C];
};

extern char g_000000014824B301[];   // 0x000000014824B301
void SStrCopySafe(void*, void*, long long);   // 0x00000001403358A0
// iblis: differs the caller passes 8 bytes
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000143706640
void sub_0000000143706640(void* pArg1, int nArg2)
{
#line 999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "length >= 0");
    if (nArg2 < 1)
    {
        return;
    }
    unsigned long long nLocal1 = (long long)nArg2;
    Object_143706640 tLocal2;
    tLocal2.n00 = 276;
    if (!GetVersionExW(&tLocal2))
    {
        tLocal2.n10 = 2;
        tLocal2.n04 = 5;
        tLocal2.n08 = 1;
    }
    switch (tLocal2.n10)
    {
    case 2:
        SStrPrintf((char*)pArg1, nLocal1, "Windows NT %u.%u%s%s%s", tLocal2.n04, tLocal2.n08, (void*)"; Win64", g_000000014824B301, (void*)"; x64");
        return;
    case 1:
        if (tLocal2.n04 == 4 && !tLocal2.n08)
        {
            SStrCopySafe(pArg1, (void*)"Windows 95", (long long)nLocal1);
        }
        else
        {
            if (tLocal2.n04 == 4 && tLocal2.n08 == 10)
            {
                SStrCopySafe(pArg1, (void*)"Windows 98", (long long)nLocal1);
            }
            else
            {
                SStrPrintf((char*)pArg1, nLocal1, "Win9x %u.%02u", tLocal2.n04, tLocal2.n08);
            }
        }
        break;
    default:
        SStrPrintf((char*)pArg1, nLocal1, "Windows %u.%u", tLocal2.n04, tLocal2.n08);
    }
}
