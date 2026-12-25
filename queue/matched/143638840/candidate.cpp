// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143638840;
struct Object_143638840_1;
struct Object_143638840
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_143638840_1
{
    int n00;                            // 0x00
};

void* sub_0000000143638C10(void*, void*);   // 0x0000000143638C10
int sub_0000000143638FC0(void*);   // 0x0000000143638FC0

// 0x0000000143638840
void sub_0000000143638840(Object_143638840* pArg1)
{
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 2, "m_state == casPidTrackingState::Rollback");
    void* pLocal1 = &pArg1->n18;
    ((Object_143638840_1*)sub_0000000143638C10(pLocal1, (void*)(unsigned long long)pArg1->n0C))->n00 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)sub_0000000143638FC0(&pArg1->n18); ++nLocal4)
    {
        void* pLocal5 = &pArg1->n18;
        if (((Object_143638840_1*)sub_0000000143638C10(pLocal5, (void*)(unsigned long long)nLocal4))->n00)
        {
            ++nLocal2;
            void* pLocal6 = &pArg1->n20;
            if (((Object_143638840_1*)sub_0000000143638C10(pLocal6, (void*)(unsigned long long)nLocal4))->n00 != 2)
            {
                ++nLocal3;
            }
        }
    }
    pArg1->n08 = nLocal2;
    pArg1->n04 = nLocal3;
    _mm_mfence();
    pArg1->n00 = 1;
    _mm_mfence();
}
