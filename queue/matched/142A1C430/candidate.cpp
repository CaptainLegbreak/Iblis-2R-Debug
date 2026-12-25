// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
struct Object_142A1C430;
struct Object_142A1C430_1;
struct Object_142A1C430_2;
struct Object_142A1C430
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    int n70;                            // 0x70
    char _unk0x74[0x4];
    unsigned short n78;                 // 0x78
};
struct Object_142A1C430_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
};
struct Object_142A1C430_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A1C430
bool sub_0000000142A1C430(Object_142A1C430* pArg1, void* pArg2)
{
    sub_00000001403361E0(pArg2, (void*)32);
    switch (pArg1->n70)
    {
    case 1:
    {
        Object_142A1C430_1* pLocal1 = (Object_142A1C430_1*)pArg2;
        pLocal1->n00 = 2;
        pLocal1->n02 = htons(pArg1->n78);
        memcpy(&pLocal1->n04, &pArg1->n60, 4);
        break;
    }
    case 2:
    {
        Object_142A1C430_2* pLocal2 = (Object_142A1C430_2*)pArg2;
        pLocal2->n00 = 23;
        pLocal2->n02 = htons(pArg1->n78);
        memcpy(&pLocal2->n08, &pArg1->n60, 16);
        break;
    }
    case 3:
#line 1521 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
        D2_ASSERT_TEXT(!"Named socket not supported except for Linux", "!\"Named socket not supported except for Linux\"");
        return false;
        break;
    case 0:
        return false;
    }
    return true;
}
