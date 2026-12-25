// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
typedef bool (*Fn_143571260)(void*, void*, int, void*, void*);
struct Object_143549160;
struct Object_143571260;
struct Object_143571260_1;
struct Object_143572420;
struct Object_143571260_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};
struct Object_143571260
{
    void* _unk0x00[3];
};
struct Object_143549160
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    Fn_143571260 p70;                       // 0x70
    void* p78;                              // 0x78
    char _unk0x80[0x10];
    int n90;                                // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x2F];
    void* pC8;                              // 0xC8
};

extern char g_000000014821A758[];   // 0x000000014821A758
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014352C880(void*, void*);   // 0x000000014352C880
void sub_0000000143530F40(void*);   // 0x0000000143530F40
void* sub_0000000143533010(void*, void*);   // 0x0000000143533010
int sub_0000000143547170(void*);   // 0x0000000143547170
void sub_0000000143549160(Object_143549160*);   // 0x0000000143549160
bool sub_000000014355C920(void*, void*);   // 0x000000014355C920
void* sub_0000000143572420(Object_143572420*, void*);   // 0x0000000143572420

// 0x0000000143571260
void sub_0000000143571260(Object_143549160* pArg1, unsigned int nArg2, unsigned long long totalBytesMissing)
{
    if (0)
        sub_000000014041A880(&nArg2);
    Object_143549160* pLocal1 = pArg1;
    Object_143571260 tLocal2;
    sub_0000000143533010(pLocal1, &tLocal2);
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(Byte(pLocal1->n40) == Byte(4), "state.m_stage == tactAsyncBuildUpdateStage::WaitingForBatch");
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355C920(&pLocal1->pC8, g_000000014821A758), "state.m_currentBatchOp != tactInvalidAsyncOp");
    Object_143571260_1* pLocal3 = (Object_143571260_1*)sub_0000000143572420((Object_143572420*)(&pLocal1->n98), &pLocal1->n90);
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(nArg2 <= sub_0000000143547170(&pLocal3->n00), "filesMissing <= batch.keys.Size()");
    unsigned long long expectedMissing = pLocal3->n20 - pLocal3->n18;
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT(expectedMissing >= totalBytesMissing);
    long long nLocal4 = expectedMissing - totalBytesMissing;
    pLocal3->n18 += nLocal4;
    if (nLocal4 == 0 || !pLocal1->p70)
    {
        sub_0000000143530F40(&tLocal2);
        return;
    }
    if (!pLocal1->p70(pLocal1->p78, pLocal1->p10, pLocal1->n90, (void*)pLocal3->n18, (void*)pLocal3->n20))
    {
        sub_000000014352C880(pLocal1->p10, pLocal1->pC8);
        sub_0000000143549160(pLocal1);
    }
    sub_0000000143530F40(&tLocal2);
}
