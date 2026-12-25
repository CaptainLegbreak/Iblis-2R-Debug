// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141953350;
struct Object_141953350
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
int sub_0000000143782AF0(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000141953350
void sub_0000000141953350(Object_141953350* pArg1, void* pArg2, ...)
{
    int nLocal1 = 256;
    if (pArg1->n08 + 256 >= pArg1->n0C)
    {
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\string_buffer.cpp"
        D2_ASSERT_TEXT((pArg1->n0C >> 1) + pArg1->n0C > pArg1->n0C, "m_capacity + (m_capacity >> 1) > m_capacity");
        int nLocal2 = (pArg1->n0C >> 1) + pArg1->n0C;
        long long nLocal3 = (long long)sub_00000001417D4D50(nLocal2, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\string_buffer.cpp", 36, (void*)"dmStringBuffer::Append");
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\string_buffer.cpp"
        D2_ASSERT_TEXT(nLocal3 != 0, "newString != nullptr");
        memcpy((void*)nLocal3, (const void*)pArg1->n00, pArg1->n0C);
        FreeMemory_140727C50((void*)pArg1->n00);
        pArg1->n00 = nLocal3;
        pArg1->n0C = nLocal2;
    }
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\string_buffer.cpp"
    D2_ASSERT_TEXT(pArg1->n08 + 256 < pArg1->n0C, "m_length + maxAppendCount < m_capacity");
    long long nLocal4 = (long long)pArg1->n08 + pArg1->n00;
    va_list pLocal5;
    va_start(pLocal5, pArg2);
    int nLocal6 = sub_0000000143782AF0((void*)nLocal4, (void*)256, pArg2, pLocal5);
    va_end(pLocal5);
    pArg1->n08 += nLocal6;
}
