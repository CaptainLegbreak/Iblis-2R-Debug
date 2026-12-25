// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140C78910;
struct Object_140C78910_1;
#pragma pack(push, 1)
struct Object_140C78910
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    char _unk0x10[0x10];
};
#pragma pack(pop)
struct Object_140C78910_1
{
    unsigned char n00;                  // 0x00
};

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
void* sub_0000000140C82070(void*);   // 0x0000000140C82070
void* sub_0000000140C820C0(void*);   // 0x0000000140C820C0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C78910
void sub_0000000140C78910(void* pArg1, int nArg2, unsigned char nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, void* pArg8)
{
    Object_140C78910 tLocal1;
    tLocal1.n00 = 87;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n06 = nArg4;
    tLocal1.n08 = nArg5;
    tLocal1.n0A = nArg6;
    tLocal1.n0C = nArg7;
    if (sub_0000000140C820C0(pArg8) <= (void*)16)
    {
        tLocal1.n0E = (unsigned char)(long long)sub_0000000140C820C0(pArg8);
        memcpy(&tLocal1.n0F, sub_0000000140C82070(pArg8), (unsigned long long)(&((Object_140C78910_1*)((unsigned long long)(unsigned int)tLocal1.n0E))->n00));
    }
    else
    {
#line 2919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT(false, "false");
        tLocal1.n0E = 0;
    }
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 31);
}
