// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A296F0;
struct Object_142A296F0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};

void* sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Ck_aLocal1 { void* v[(sizeof(unsigned char[24])+7)/8]; };

// 0x0000000142A296F0
void* sub_0000000142A296F0(Object_142A296F0* pArg1, void* pArg2)
{
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
    D2_ASSERT_TEXT(pArg1->n10 == 1, "family == SOCKADDR_IPV4");
    Ck_aLocal1 aLocal1;
    sub_0000000140345450((*(unsigned char(*)[24])&aLocal1));
    *(int*)((char*)&(*(unsigned char(*)[24])&aLocal1) + 16) = 2;
    memcpy((*(unsigned char(*)[24])&aLocal1), (const void*)"", 12);
    (*(unsigned char(*)[24])&aLocal1)[12] = *(unsigned char*)((char*)pArg1 + 0);
    (*(unsigned char(*)[24])&aLocal1)[13] = (unsigned char)(pArg1->n00 >> 8);
    (*(unsigned char(*)[24])&aLocal1)[14] = (unsigned char)(pArg1->n00 >> 16);
    (*(unsigned char(*)[24])&aLocal1)[15] = (unsigned char)(pArg1->n00 >> 24);
    sub_0000000142A29200(pArg2, (*(unsigned char(*)[24])&aLocal1));
    sub_0000000140345910((*(unsigned char(*)[24])&aLocal1));
    return pArg2;
}
