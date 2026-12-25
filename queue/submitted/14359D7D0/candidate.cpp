// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14359D7D0;
struct Object_14359D7D0_1;
struct Object_14359D7D0_2;
struct Object_14359D7D0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_14359D7D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14359D7D0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF7];
    unsigned char n110;                     // 0x110
};

void* sub_000000014359F5B0(void*, void*);   // 0x000000014359F5B0
bool sub_00000001435A3200(void*);   // 0x00000001435A3200
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014359D7D0
bool sub_000000014359D7D0(Object_14359D7D0* pArg1, void* pArg2, int* pArg3)
{
    bool gotLock = sub_00000001435A3200(&pArg1->n18);
#line 775 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT(!gotLock);
    if (*pArg3 == -1)
        return true;
    Object_14359D7D0_1* pLocal1 = (Object_14359D7D0_1*)sub_000000014359F5B0(&pArg1->n110, pArg3);
    if (!pLocal1)
        return true;
    Object_14359D7D0_2* pLocal2 = (Object_14359D7D0_2*)(&pLocal1->n08);
#line 786 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(pLocal2->p00, "conn.connectTo");
    int nLocal3 = sub_0000000143668DC0(pArg2, 0x2803, pLocal2->p00);
    if (nLocal3 != 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 790, (char const*)"Failed to set connection override. C-Error(%u)", nLocal3);
        return false;
    }
    ++pLocal2->n08;
    return true;
}
