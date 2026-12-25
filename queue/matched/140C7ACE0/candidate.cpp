// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C7ACE0;
struct Object_140C7ACE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1009];
};

void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C7ACE0
void D2GAME_PACKETS_SendPacket0xA6(void* pArg1, unsigned char nArg2, unsigned short nArg3, int nArg4, void* pArg5)
{
    Object_140C7ACE0 tLocal1;
    tLocal1.n00 = 166;
    tLocal1.n01 = nArg2;
    tLocal1.n04 = nArg3;
    unsigned long long nLocal2 = (long long)nArg4 + 6;
#line 3756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nLocal2 < 0xFFFF, "nMsgSize < 0xffff");
    tLocal1.n02 = *(unsigned short*)((char*)&nLocal2 + 0);
    memcpy(&tLocal1.n06, pArg5, (long long)nArg4);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), (long long)nLocal2);
}
