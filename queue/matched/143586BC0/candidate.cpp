// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143586BC0;
struct Object_143586BC0_1;
struct Object_143587D70;
struct Object_143586BC0_1
{
    char _unk0x00[0x8];
    Object_143587D70* p08;                  // 0x08
};
struct Object_143586BC0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xFF];
    unsigned char n160;                     // 0x160
};
struct Object_143587D70
{
    char _unk0x00[0x2C];
    unsigned int n2C;                       // 0x2C
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
bool sub_0000000143563050(void*);   // 0x0000000143563050
void sub_0000000143587D70(Object_143587D70*, double);   // 0x0000000143587D70
void* sub_000000014358A4B0(void*, void*);   // 0x000000014358A4B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143586BC0
void sub_0000000143586BC0(Object_143586BC0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n160);
    Object_143586BC0_1* pLocal2 = (Object_143586BC0_1*)sub_000000014358A4B0(&pArg1->n60, &nArg2);
    if (!pLocal2)
    {
        sub_0000000140A26BD0(&pLocal1);
        return;
    }
    Object_143587D70* pLocal3 = pLocal2->p08;
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(pLocal3->n2C > 0, "entry.activeRequests > 0");
    --pLocal3->n2C;
    if (sub_0000000143563050(&nArg3))
    {
        sub_0000000140A26BD0(&pLocal1);
        return;
    }
    double dLocal4 = 1.0;
    int nLocal5 = nArg3;
    int httpCategory = nLocal5 / 100;
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT(httpCategory != 2);
    switch (httpCategory)
    {
    case 5:
        if (nLocal5 == 500 || nLocal5 == 502 || nLocal5 == 503 || nLocal5 == 504)
            dLocal4 = 10.0;
        else
            dLocal4 = 2.0;
        break;
    case 4:
        if (nLocal5 == 401 || nLocal5 == 404 || nLocal5 == 416)
            dLocal4 = 5.0;
        else
            dLocal4 = 1.0;
        break;
    case 3:
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 303, (char const*)"Encountered redirect (%u) HTTP response code in CdnKeyResolver. Treating this as a download failure.", nLocal5);
        dLocal4 = 1.0;
        break;
    case 1:
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 308, (char const*)"Encountered informational (%u) HTTP response code in CdnKeyResolver. Treating this as a download failure.", nLocal5);
        dLocal4 = 1.0;
        break;
    default:
        dLocal4 = 3.0;
    }
    sub_0000000143587D70(pLocal3, dLocal4);
    sub_0000000140A26BD0(&pLocal1);
}
