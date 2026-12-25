// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C7C140;
#pragma pack(push, 1)
struct Object_140C7C140
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C7C140
int D2GAME_PACKETS_SendPacket0xAE(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    char aLocal2[512];
    Object_140C7C140* pLocal1 = (Object_140C7C140*)aLocal2;
#line 4087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg3 <= 509, "nLen <= 509");
    if (nArg3 > 509)
    {
        return 0;
    }
    pLocal1->n00 = 174;
    pLocal1->n01 = *(unsigned short*)&nArg3;
    memcpy(&aLocal2[3], pArg2, nArg3);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)aLocal2, nArg3 + 3);
    return 1;
}
