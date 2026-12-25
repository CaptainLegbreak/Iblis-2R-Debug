// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_140F52D70;
struct Object_140F52D70_1;
struct Object_140F52D70_2;
struct Object_140F52D70_3;
struct Object_140F52D70_4;
struct Object_140F52D70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140F52D70_1
{
    void* p00;                          // 0x00
};
struct Object_140F52D70_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xFF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
    char _unk0x125[0x3];
    unsigned char n128;                 // 0x128
};
struct Object_140F52D70_3
{
    char _unk0x00[0x647];
    unsigned char n647;                 // 0x647
    unsigned char n648;                 // 0x648
    char _unk0x649[0x10];
    unsigned char n659;                 // 0x659
};
struct Object_140F52D70_4
{
    unsigned char n00;                  // 0x00
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140F52F80(void*, void*, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x0000000140F52F80
void* sub_0000000140F68530(void*, void*);   // 0x0000000140F68530
void* sub_0000000140F6C220(void*);   // 0x0000000140F6C220
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_0000000143E35D80(void*);   // 0x0000000143E35D80

// 0x0000000140F52D70
void sub_0000000140F52D70(int nArg1, Object_140F52D70* pArg2)
{
#line 1048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\FrontEndCharacter.cpp"
    D2_ASSERT_TEXT((!pArg2->n00 ? g_000000014A890FD4 == 1 : !g_000000014A890FD4 || g_000000014A890FD4 == 2), "index.type == Data::Type::Online ? geGameType == LAUNCH_BNET_PLAYER : (geGameType == LAUNCH_SINGLE_PLAYER || geGameType == LAUNCH_TCPIP_PLAYER)");
    void* pLocal1 = !pArg2->n00 ? g_000000014A891000 : g_000000014A89BA00;
    void* pLocal2 = pLocal1;
    if (pArg2->p08 < sub_0000000140F6C220(pLocal2))
    {
        Object_140F52D70_2* selected = (Object_140F52D70_2*)((Object_140F52D70_1*)sub_0000000140F68530(pLocal2, pArg2->p08))->p00;
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\FrontEndCharacter.cpp"
        D2_ASSERT_TEXT(selected, "selected != nullptr");
        sub_0000000143E35D80(selected->p08);
        ((Object_140F52D70_3*)GetGlobalInitParams())->n647 = *(unsigned char*)&nArg1;
        memcpy(&((Object_140F52D70_3*)GetGlobalInitParams())->n648, &((Object_140F52D70_4*)(&selected->n110))->n00, 16);
        unsigned char nLocal5 = selected->n128;
        ((Object_140F52D70_3*)GetGlobalInitParams())->n659 = nLocal5;
        sub_0000000140F52F80(selected->p08, &selected->n10, selected->n122, selected->n120, selected->n121, selected->n124);
    }
}
