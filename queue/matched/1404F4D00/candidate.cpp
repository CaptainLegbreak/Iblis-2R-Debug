// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140500C90(D2AssertSite*, const char*, ...);   // 0x0000000140500C90
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140500C90(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1404F4D00;
struct Object_1404F4D00_1;
struct Object_1404F4D00
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
};
struct Object_1404F4D00_1
{
    char _unk0x00[0x4E8];
    unsigned char n4E8;                 // 0x4E8
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void sub_00000001404F4820();   // 0x00000001404F4820
void* sub_00000001405032E0(void*);   // 0x00000001405032E0
void sub_00000001405039B0(void*, void*, void*, void*);   // 0x00000001405039B0
void* sub_0000000140503DD0(void*, void*);   // 0x0000000140503DD0
void sub_0000000140508FA0(void*);   // 0x0000000140508FA0
void* sub_0000000140509330(void*);   // 0x0000000140509330
void* sub_000000014050A840(void*);   // 0x000000014050A840

// 0x00000001404F4D00
void Handle_SCMD_DESECRATE_UPDATE(void* pArg1)
{
    Object_1404F4D00* pLocal1 = (Object_1404F4D00*)pArg1;
    if (pLocal1->n02 == 1)
    {
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT_MESSAGE(!sub_000000014050A840(&((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8), "sgpGame->queuedDesecratedLevels.size() == 0", "sSCmd_DesecrateUpdate. Did not recieve all queued desecrated levels before a new queue was started.");
        sub_0000000140508FA0(&((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    }
    if (pLocal1->n01 > 0)
    {
        void* pLocal2 = &((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8;
        void* pLocal3 = sub_0000000140503DD0(&pLocal1->n06, (void*)(unsigned long long)(unsigned int)pLocal1->n01);
        void* pLocal4 = sub_00000001405032E0(&pLocal1->n06);
        void* pLocal5 = sub_0000000140509330(&((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
        sub_00000001405039B0(pLocal2, pLocal5, pLocal4, pLocal3);
    }
    if (pLocal1->n02 == pLocal1->n04)
    {
        sub_00000001404F4820();
    }
}
