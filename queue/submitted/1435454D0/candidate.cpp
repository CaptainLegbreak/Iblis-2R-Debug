// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435454D0;
struct Object_1435454D0_1;
struct Object_1435454D0_1
{
    char _unk0x00[0x30];
};
struct Object_1435454D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
};

void sub_0000000143531080(void*);   // 0x0000000143531080
void* sub_000000014353B990(void*, void*);   // 0x000000014353B990
bool sub_000000014353BB90(void*, void*, void*);   // 0x000000014353BB90
void* sub_000000014353CF60(void*, void*);   // 0x000000014353CF60
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143542A40(void*, unsigned int);   // 0x0000000143542A40
void sub_0000000143544740(void*);   // 0x0000000143544740
int sub_0000000143546040();   // 0x0000000143546040
int sub_0000000143547190(void*);   // 0x0000000143547190
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435454D0
bool sub_00000001435454D0(Object_1435454D0* pArg1, long long nArg2, int nArg3, unsigned int nArg4)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT(sub_0000000143547190(&pArg1->n38) > nArg4, "m_pages.Size() > index");
    void* pLocal1 = sub_0000000143542A40(&pArg1->n38, nArg4);
    sub_0000000143544740(pLocal1);
    long long nLocal2 = nArg2;
    long long nLocal3 = nArg2 + (unsigned long long)(unsigned int)nArg3;
    unsigned int nLocal4 = sub_0000000143546040();
    while (nLocal2 < nLocal3 - (unsigned long long)nLocal4)
    {
        Object_1435454D0_1 tLocal5;
        sub_000000014353B990(&tLocal5, pArg1->p00);
        unsigned int nLocal6 = 0;
        if (!sub_000000014353BB90(&tLocal5, (void*)nLocal2, &nLocal6))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h", 355, (char const*)"invalid binary page entry found");
            bool bLocal7 = false;
            sub_0000000143531080(&tLocal5);
            return bLocal7;
        }
        if (nLocal6 == 0)
        {
            sub_0000000143531080(&tLocal5);
            break;
        }
        sub_000000014353CF60(pLocal1, sub_000000014353FA90(&tLocal5));
        nLocal2 = nLocal2 + (unsigned long long)nLocal6;
        sub_0000000143531080(&tLocal5);
    }
    return true;
}
