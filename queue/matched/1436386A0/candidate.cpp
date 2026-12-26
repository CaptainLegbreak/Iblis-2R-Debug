// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436386A0;
struct Object_1436386A0_1;
struct Object_1436386A0_2;
struct Object_1436386A0
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
};
struct Object_1436386A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
};
struct Object_1436386A0_2
{
    int n00;                            // 0x00
};

void sub_0000000143638840(void*);   // 0x0000000143638840
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143638C10(void*, void*);   // 0x0000000143638C10
int sub_0000000143638FC0(void*);   // 0x0000000143638FC0
int sub_000000014365D1E0();   // 0x000000014365D1E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436386A0
void sub_00000001436386A0(Object_1436386A0_1* pArg1, Object_1436386A0* pArg2, int nArg3)
{
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT(pArg2->n18 != -1, "ctrlBlock.pidTableSlotIndex != casPidTrackingTable::InvalidSlotIndex");
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT(pArg2->n18 < (unsigned int)sub_0000000143638FC0(&pArg1->n18), "ctrlBlock.pidTableSlotIndex < m_pids.Size()");
    if (pArg1->n00 == 2)
    {
        sub_0000000143638840(pArg1);
    }
    unsigned int nLocal1 = pArg2->n18;
    int nLocal2 = sub_000000014365D1E0();
    void* pLocal3;
    if (nLocal2 != ((Object_1436386A0_2*)sub_0000000143638C10((pLocal3 = &pArg1->n18), (void*)(unsigned long long)nLocal1))->n00)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp", 154, "Trying to remove a pid for which we do not own.");
        return;
    }
    pArg1->n0C = nLocal1;
    _mm_mfence();
    pArg1->n00 = 2;
    _mm_mfence();
    void* pLocal4 = &pArg1->n18;
    ((Object_1436386A0_2*)sub_0000000143638C10(pLocal4, (void*)(unsigned long long)nLocal1))->n00 = 0;
    _mm_mfence();
    --pArg1->n08;
    _mm_mfence();
    if (nArg3 != 2)
    {
        --pArg1->n04;
    }
    _mm_mfence();
    pArg1->n00 = 1;
    _mm_mfence();
}
