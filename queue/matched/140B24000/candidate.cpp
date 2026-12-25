// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
typedef int (*Fn_140B24000)(bool, int, void*, void*, void*, int, short, short, int, int, int, void*);
struct Object_140B24000;
struct Object_140B24000
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
    char _unk0x03[0x7];
    short an0A[1];                          // 0x0A
    char _unk0x0C[0xC];
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x7];
    short an20[1];                          // 0x20
};

extern Fn_140B24000 g_00000001499B50B0[];   // 0x00000001499B50B0
extern int g_00000001499B51D8;   // 0x00000001499B51D8
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0

// 0x0000000140B24000
void sub_0000000140B24000(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int* ptProperty, int nArg9, int nArg10, void* pArg11)
{
#line 3688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ITEMMODSIsMagicProperty(ptProperty));
    if (!ITEMMODSIsMagicProperty(ptProperty))
        return;
#line 3694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(Byte(nArg1) != Byte(0), "ver != GameVersion::Invalid");
    Object_140B24000* pLocal1 = (Object_140B24000*)sub_00000001408B8430(nArg1, *ptProperty);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < 7; ++nLocal3)
    {
        unsigned char nLocal4 = pLocal1->an18[nLocal3];
        if (nLocal4 < 0 || nLocal4 >= g_00000001499B51D8)
            break;
        if (!g_00000001499B50B0[(unsigned long long)(unsigned int)nLocal4])
            break;
        int nLocal5 = g_00000001499B50B0[(unsigned long long)(unsigned int)nLocal4](*(bool*)&nArg1, nArg2, pArg3, pArg4, ptProperty, pLocal1->an02[nLocal3], pLocal1->an20[nLocal3], pLocal1->an0A[nLocal3], nLocal2, nArg9, nArg10, pArg11);
        if (nLocal3 == 0)
            nLocal2 = nLocal5;
    }
}
