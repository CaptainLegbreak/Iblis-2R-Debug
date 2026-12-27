// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14361A510;
struct Object_14361A510_1;
struct Object_14361A510_1
{
    void* _unk0x00[2];
};
struct Object_14361A510
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x24];
    void* p60;                              // 0x60
    char _unk0x68[0x10];
    int n78;                                // 0x78
    char _unk0x7C[0x2C];
    unsigned char nA8;                      // 0xA8
};

void* sub_00000001436143C0(void*, int);   // 0x00000001436143C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014361E160(void*);   // 0x000000014361E160
void* sub_000000014361E4D0(void*, void*);   // 0x000000014361E4D0
void* sub_000000014361EE30(void*, void*);   // 0x000000014361EE30
void sub_000000014361FDA0(void*);   // 0x000000014361FDA0
namespace tact { namespace FreeSpaceTable {
bool IsInitialized(int*);   // 0x0000000143638200
} }
void sub_00000001436386A0(void*, void*, int);   // 0x00000001436386A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014361A510
int sub_000000014361A510(Object_14361A510* pArg1)
{
    if (pArg1->n38 == 2)
        return 0;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 11;
    Object_14361A510_1 tLocal1;
    void* pLocal2;
    sub_000000014361E4D0(&tLocal1, sub_000000014361EE30(&pLocal2, pArg1));
    if (pArg1->n78 == -1)
    {
        int nLocal3 = 0;
        sub_000000014361FDA0(&tLocal1);
        return nLocal3;
    }
#line 2026 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p60, "m_shmemCtrl.hdr");
    void* pLocal4 = sub_000000014361E160(sub_00000001436143C0(&pArg1->p60, 1));
    if (!tact::FreeSpaceTable::IsInitialized((int*)pLocal4))
    {
        int nLocal5 = 1;
        sub_000000014361FDA0(&tLocal1);
        return nLocal5;
    }
    sub_00000001436386A0(pLocal4, &pArg1->p60, pArg1->n38);
    int nLocal6 = 0;
    sub_000000014361FDA0(&tLocal1);
    return nLocal6;
}
