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

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1437CBFA0;
struct Object_1437CBFA0_1;
struct Object_1437CBFA0_2;
struct Object_1437CBFA0_3;
struct Object_1437CBFA0_4;
struct Object_1437CBFA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;
    short _u0E;
    int _u10;
    int _u14;
    int _u18;
    int n1C;                            // 0x1C
    void* _unk0x20[10];
};
struct Object_1437CBFA0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1437CBFA0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
};
struct Object_1437CBFA0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned short a08[8];
    unsigned char n18;                  // 0x18
};
struct Object_1437CBFA0_4
{
    void* _unk0x00[14];
};

unsigned short sub_00000001437CB7D0(short*);   // 0x00000001437CB7D0
// iblis: differs the types it is used with here
int sub_00000001437CB800(void*);   // 0x00000001437CB800
int sub_00000001437CDE80(int);   // 0x00000001437CDE80

// 0x00000001437CBFA0
void* sub_00000001437CBFA0(void* pArg1, Object_1437CBFA0_1* pArg2)
{
    Object_1437CBFA0 tLocal1;
    tLocal1.n00 = sub_00000001437CDE80(pArg2->n00);
    switch (tLocal1.n00)
    {
    case 2:
    {
        Object_1437CBFA0_2* pLocal2 = (Object_1437CBFA0_2*)pArg2;
        tLocal1.n04 = sub_00000001437CB7D0((short*)(&pLocal2->n02));
        tLocal1.n08 = pLocal2->n04;
        break;
    }
    case 3:
    {
        Object_1437CBFA0_3* pLocal3 = (Object_1437CBFA0_3*)pArg2;
        tLocal1.n04 = sub_00000001437CB7D0((short*)(&pLocal3->n02));
        tLocal1.n08 = sub_00000001437CB800(&pLocal3->n04);
        tLocal1.n1C = sub_00000001437CB800(&pLocal3->n18);
        int nLocal4 = 0;
        for (; nLocal4 < 8; ++nLocal4)
        {
            ((unsigned short*)&tLocal1.n0C)[nLocal4] = pLocal3->a08[nLocal4];
        }
        break;
    }
    case 1:
#line 511 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Platform does not support unix sockets!");
        break;
    default:
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(false, "false", "Unsupported address family.");
    }
    *(Object_1437CBFA0_4*)pArg1 = *(Object_1437CBFA0_4*)(&tLocal1);
    return pArg1;
}
