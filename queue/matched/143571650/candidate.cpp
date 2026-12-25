// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14352CA50;
struct Object_1435718F0;
struct Object_143572420;
struct Object_143571650;
struct Object_143571650_1;
struct Object_143571650_2;
struct Object_143571650_3;
struct Object_143571650
{
    void* _unk0x00[2];
};
struct Object_143571650_1
{
    char _unk0x00[0x10];
    Object_143571650_3* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x4F];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x2F];
    void* pC8;                          // 0xC8
    E8 nD0;                             // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                  // 0xF8
};
struct Object_143571650_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143571650_3
{
    char _unk0x00[0xAC];
    unsigned int nAC;                   // 0xAC
    char _unk0xB0[0xD4];
    unsigned int n184;                  // 0x184
};

struct Object_14356F880
{
    void sub_000000014356F880(unsigned char);   // 0x000000014356F880
    void* _unk0x00[1];
};
extern char g_000000014821A758[];   // 0x000000014821A758
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
void sub_0000000143530F40(void*);   // 0x0000000143530F40
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void* sub_0000000143533010(void*, void*);   // 0x0000000143533010
void* tactResultString(unsigned char);   // 0x0000000143533950
bool sub_000000014355C920(void*, void*);   // 0x000000014355C920
bool sub_00000001435718F0(Object_1435718F0*);   // 0x00000001435718F0
void* sub_0000000143572420(Object_143572420*, void*);   // 0x0000000143572420
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143571650
void sub_0000000143571650(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143571650_1* pLocal1 = (Object_143571650_1*)pArg1;
    Object_143571650 tLocal2;
    sub_0000000143533010(pLocal1, &tLocal2);
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pLocal1->n40 == (E8)4, "state.m_stage == tactAsyncBuildUpdateStage::WaitingForBatch");
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pLocal1->pC8, &pArg3), "state.m_currentBatchOp == op");
    pLocal1->pC8 = (void*)(*(long long*)g_000000014821A758);
    pLocal1->nD0 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg2, pArg3, 0);
    if (pLocal1->nD0 != E8() && pLocal1->nD0 != (E8)2 && true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 612, "Make batch resident failed. Error(%u) : %s", (unsigned char)pLocal1->nD0, tactResultString((unsigned char)pLocal1->nD0));
    }
    if (pLocal1->nD0 == E8())
    {
        Object_143571650_2* pLocal3 = (Object_143571650_2*)sub_0000000143572420((Object_143572420*)(&pLocal1->n98), &pLocal1->n90);
        void* pLocal4 = pLocal3->p20;
        if (sub_000000014355C920(&pLocal1->nE0, (void*)""))
        {
            pLocal4 = (char*)pLocal4 - (unsigned long long)pLocal1->p10->nAC;
        }
        if (sub_000000014355C920(&pLocal1->nF8, (void*)""))
        {
            pLocal4 = (char*)pLocal4 - (unsigned long long)pLocal1->p10->n184;
        }
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
        D2_ASSERT_TEXT(pLocal3->p18 == pLocal4, "batch.currentBytes == expectedByteCount");
    }
    if (pLocal1->n90 == -1)
    {
        if (sub_00000001435718F0((Object_1435718F0*)pLocal1))
        {
            ((Object_14356F880*)pLocal1)->sub_000000014356F880(2);
        }
    }
    else
    {
        ((Object_14356F880*)pLocal1)->sub_000000014356F880(3);
    }
    sub_0000000143530F40(&tLocal2);
}
