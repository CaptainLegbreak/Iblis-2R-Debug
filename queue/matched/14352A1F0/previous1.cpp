// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14352A1F0;
struct Object_14352A1F0_1;
struct Object_14352A1F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                 // 0x100
    unsigned char n101;                 // 0x101
};
struct Object_14352A1F0_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140FE5250(void*, void*);   // 0x0000000140FE5250
void* sub_000000014352A8D0(void*);   // 0x000000014352A8D0
void* sub_000000014352A8E0(void*);   // 0x000000014352A8E0
void sub_000000014352A900(unsigned char*, unsigned char*, unsigned char);   // 0x000000014352A900
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x000000014352A1F0
void sub_000000014352A1F0(void* pArg1, void* pArg2, Object_14352A1F0* pArg3)
{
    if (!pArg1)
    {
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SARC4.cpp"
        D2_ASSERT_FAIL("data");
        sub_00000001437D6850(87);
        return;
    }
    sub_000000014352A900((unsigned char*)sub_000000014352A8D0(pArg3), (unsigned char*)sub_000000014352A8E0(&pArg3->n00), 0);
    pArg3->n100 = 0;
    pArg3->n101 = 0;
    unsigned long long nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 256; ++nLocal3)
    {
        nLocal2 = (long long)(((Object_14352A1F0_1*)((char*)pArg1 + nLocal1))->n00 + ((unsigned char*)pArg3)[nLocal3]) + nLocal2;
        sub_0000000140FE5250(&((char*)pArg3)[nLocal3], (char*)pArg3 + nLocal2);
        ++nLocal1;
        if ((void*)nLocal1 == pArg2)
        {
            nLocal1 = 0;
        }
    }
}
