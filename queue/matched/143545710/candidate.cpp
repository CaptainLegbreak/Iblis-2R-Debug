// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14353D020;
struct Object_143545710;
struct Object_143545710_1;
struct Object_143545710_1
{
    char _unk0x00[0x20];
};
struct Object_143545710
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
};

void* sub_000000014353BD40(void*, void*);   // 0x000000014353BD40
int sub_000000014353BEF0();   // 0x000000014353BEF0
bool sub_000000014353BF60(void*, void*, void*);   // 0x000000014353BF60
void* sub_000000014353D020(Object_14353D020*, void*);   // 0x000000014353D020
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0
void* sub_0000000143542B20(void*, unsigned int);   // 0x0000000143542B20
void sub_0000000143544780(void*);   // 0x0000000143544780
int sub_00000001435471B0(void*);   // 0x00000001435471B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143545710
bool sub_0000000143545710(Object_143545710* pArg1, long long nArg2, int nArg3, unsigned int nArg4)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT(sub_00000001435471B0(&pArg1->n38) > nArg4, "m_pages.Size() > index");
    Object_14353D020* pLocal1 = (Object_14353D020*)sub_0000000143542B20(&pArg1->n38, nArg4);
    sub_0000000143544780(pLocal1);
    long long nLocal2 = nArg2;
    long long nLocal3 = nArg2 + (unsigned long long)(unsigned int)nArg3;
    unsigned int nLocal4 = sub_000000014353BEF0();
    while (nLocal2 < nLocal3 - (unsigned long long)nLocal4)
    {
        Object_143545710_1 tLocal5;
        sub_000000014353BD40(&tLocal5, pArg1->p00);
        unsigned int nLocal6 = 0;
        if (!sub_000000014353BF60(&tLocal5, (void*)nLocal2, &nLocal6))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h", 355, (char const*)"invalid binary page entry found");
            return false;
        }
        if (nLocal6 == 0)
            break;
        sub_000000014353D020(pLocal1, sub_000000014353FAA0(&tLocal5));
        nLocal2 = nLocal2 + (unsigned long long)nLocal6;
    }
    return true;
}
