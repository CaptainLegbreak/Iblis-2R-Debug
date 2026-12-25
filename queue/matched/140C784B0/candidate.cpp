// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Registry_1409A3300;
struct Object_140C784B0;
#pragma pack(push, 1)
struct Object_140C784B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x55];
};
#pragma pack(pop)

void sub_00000001404C73C0(Registry_1409A3300*, void*);   // 0x00000001404C73C0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
extern "C" unsigned long long strlen(const char*);

// 0x0000000140C784B0
void sub_0000000140C784B0(void* pArg1, unsigned char nArg2, void* pArg3)
{
#line 1570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(strlen((const char*)pArg3) < 79, "strlen(pszString) < (80) - 1");
    Object_140C784B0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    tLocal1.n06 = 0;
    sub_00000001404C73C0((Registry_1409A3300*)(&tLocal1.n0A), pArg3);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), 90);
}
