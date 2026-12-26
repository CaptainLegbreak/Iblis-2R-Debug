// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143624E40;
struct Object_1436271E0_1;
struct Object_1436271E0_2;
struct Object_143627A40;
struct Object_143627A40_4;
struct Object_143624140;
struct Object_143624140_1;
struct Object_143624140_2;
struct Object_143624140_3;
struct Object_143624140_4;
struct Object_143624140_5;
struct Object_143624140_6;
struct Object_143624140_7;
struct Object_143624140
{
    void* p00;                          // 0x00
};
struct Object_143624140_1
{
    Object_143624140* p00;              // 0x00
};
struct Object_143624140_2
{
    void* p00;                          // 0x00
};
struct Object_143624140_3
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_143624140_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[9];
};
struct Object_143624140_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143624140_6
{
};
struct Object_143624140_7
{
    long long _unk0x00[10];
};

void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void sub_00000001435F8B50(void*, void*);   // 0x00000001435F8B50
void* sub_0000000143624E40(Object_143624E40*, void**);   // 0x0000000143624E40
void* sub_0000000143625600(void*);   // 0x0000000143625600
int sub_00000001436271E0(Object_1436271E0_1*, void*, Object_1436271E0_2*, void*, void*);   // 0x00000001436271E0
void* sub_0000000143627A40(Object_143627A40*, void*, Object_143627A40_4*);   // 0x0000000143627A40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450


// 0x0000000143624140
int sub_0000000143624140(Object_143624140_1* pArg1, Object_143624140_2* pArg2, Object_143624140_3* pArg3, Object_143624140_5* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal2 = pArg1->p00->p00;
    void* pLocal3 = pArg1->p00;
    void* compactor = sub_0000000143624E40((Object_143624E40*)pLocal2, &pLocal3);
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT_TEXT(compactor, "compactor");
    void* pLocal5 = sub_000000014068DA70(pArg2->p00, pArg3->p00);
    Object_143624140_4 tLocal6;
    tLocal6.p00 = pArg1;
    tLocal6.p08 = pArg4;
    tLocal6.p10 = pArg2;
    tLocal6.p18 = pArg3;
    tLocal6.p20 = pArg3->p00;
    Object_143624140_6 tLocal7 = {};
    int nLocal1 = sub_00000001436271E0((Object_1436271E0_1*)compactor, &pArg4->n08, (Object_1436271E0_2*)(&pLocal5), sub_0000000143625600(&tLocal7), &tLocal6);
    if (nLocal1)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp", 368, "Failed to start incremental compaction. Error(%u)", nLocal1);
        void* pLocal8 = pArg1->p00->p00;
        sub_00000001435F8B50(pLocal8, compactor);
        pArg3->p00 = tLocal6.p20;
        return nLocal1;
    }
    sub_0000000143627A40((Object_143627A40*)compactor, &tLocal6.n28, (Object_143627A40_4*)pArg5);
    if (pArg6)
    {
        *(Object_143624140_7*)pArg6 = *(Object_143624140_7*)(&tLocal6.n28);
    }
    nLocal1 = tLocal6.n28;
    if (nLocal1 && nLocal1 != 15)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp", 384, "Incremental compaction failed. Error(%u)", nLocal1);
    }
    void* pLocal9 = pArg1->p00->p00;
    sub_00000001435F8B50(pLocal9, compactor);
    pArg3->p00 = tLocal6.p20;
    return nLocal1;
}
