// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363B590;
struct Object_14363B680;
struct Object_14363A460;
struct Object_14363A460_1;
struct Object_14363A460_2;
struct Object_14363A460_3;
struct Object_14363A460_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_14363A460
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_14363A460_3 a18[1];
};
struct Object_14363A460_1
{
    void* p00;                          // 0x00
};
struct Object_14363A460_2
{
    char _unk0x00[0x110];
    int a110[1];
};

void sub_000000014363B1F0(void*);   // 0x000000014363B1F0
int sub_000000014363B590(void*, Object_14363B590**);   // 0x000000014363B590
int sub_000000014363B680(Object_14363B680*);   // 0x000000014363B680
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363A460
int sub_000000014363A460(Object_14363A460* pArg1, void* pArg2, int nArg3, Object_14363A460_1* pArg4)
{
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    int nLocal1 = sub_000000014363B590(pArg1, (Object_14363B590**)pArg4);
    if (nLocal1 != 6)
    {
        return nLocal1;
    }
    LogWrite("casc", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 140, "Scanning for KMT sequence numbers.");
    sub_000000014363B1F0(pArg1);
    nLocal1 = sub_000000014363B680((Object_14363B680*)pArg1);
    if (nLocal1)
    {
        return nLocal1;
    }
    Object_14363A460_2* pLocal2 = (Object_14363A460_2*)pArg4->p00;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
        D2_ASSERT_TEXT(bcIsFileOpen((char*)pArg1 + 32 + (unsigned long long)nLocal3 * 16), "bcIsFileOpen(m_backingFiles[tableIndex].fd)");
        pLocal2->a110[nLocal3] = pArg1->a18[nLocal3].n00;
    }
    return nLocal1;
}
