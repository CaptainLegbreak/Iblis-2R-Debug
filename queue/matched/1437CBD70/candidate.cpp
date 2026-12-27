// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406BC9C0(D2AssertSite*, const char*, ...);   // 0x00000001406BC9C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406BC9C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1437CBD70;
struct Object_1437CBD70_1;
struct Object_1437CBD70_2;
struct Object_1437CBD70_3;
struct Object_1437CBD70
{
    void* p00;                          // 0x00
};
struct Object_1437CBD70_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    int n08;                            // 0x08
    unsigned short a0C[8];
    int n1C;                            // 0x1C
};
struct Object_1437CBD70_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
};
struct Object_1437CBD70_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned short a08[8];
    unsigned char n18;                  // 0x18
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001437CB820(unsigned short*, unsigned short);   // 0x00000001437CB820
void sub_00000001437CB850(void*, int);   // 0x00000001437CB850

extern unsigned short g_00000001482742B8[];   // 0x00000001482742B8

// 0x00000001437CBD70
void* sub_00000001437CBD70(Object_1437CBD70_1* pArg1, void* pArg2, Object_1437CBD70* pArg3)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3->p00;
    switch (pArg1->n00)
    {
    case 2:
    {
        pArg3->p00 = (void*)16;
        if (pLocal2 < (void*)16)
        {
            return 0;
        }
        Object_1437CBD70_2* pLocal3 = (Object_1437CBD70_2*)pLocal1;
        sub_00000001403361E0(pLocal3, (void*)16);
        pLocal3->n00 = g_00000001482742B8[2];
        pLocal3->n04 = pArg1->n08;
        sub_00000001437CB820((unsigned short*)(&pLocal3->n02), pArg1->n04);
        break;
    }
    case 3:
    {
        pArg3->p00 = (void*)28;
        if (pLocal2 < (void*)28)
        {
            return 0;
        }
        Object_1437CBD70_3* pLocal4 = (Object_1437CBD70_3*)pLocal1;
        sub_00000001403361E0(pLocal4, (void*)28);
        pLocal4->n00 = g_00000001482742B8[3];
        sub_00000001437CB820((unsigned short*)(&pLocal4->n02), pArg1->n04);
        sub_00000001437CB850(&pLocal4->n04, pArg1->n08);
        sub_00000001437CB850(&pLocal4->n18, pArg1->n1C);
        int nLocal5 = 0;
        for (; nLocal5 < 8; ++nLocal5)
        {
            pLocal4->a08[nLocal5] = pArg1->a0C[nLocal5];
        }
        break;
    }
    case 1:
#line 441 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Platform does not support unix sockets!");
    default:
    {
        pLocal1 = 0;
        pArg3->p00 = 0;
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001406BC9C0(false, "false", "Unsupported address family");
    }
    }
    return pLocal1;
}
