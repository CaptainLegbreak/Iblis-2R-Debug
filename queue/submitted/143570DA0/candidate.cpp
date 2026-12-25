// The code of 0x0000000143571000 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14352CA50;
struct Object_143572420;
enum tactResult : unsigned char;
struct Object_143570DA0;
struct Object_143570DA0_1;
struct Object_143570DA0_2;
struct Object_143570DA0_3;
struct Object_143570DA0
{
    void* _unk0x00[3];
};
struct Object_143570DA0_1
{
    char _unk0x00[0x10];
    Object_143570DA0_3* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x2F];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x47];
    void* pE0;                          // 0xE0
    E8 nE8;                            // 0xE8
};
struct Object_143570DA0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143570DA0_3
{
    char _unk0x00[0xAC];
    unsigned int nAC;                  // 0xAC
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
bool sub_00000001435718F0(void*);   // 0x00000001435718F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143572420(Object_143572420*, void*);   // 0x0000000143572420
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143570DA0
void sub_0000000143570DA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143570DA0_1* pLocal1 = (Object_143570DA0_1*)pArg1;
    Object_143570DA0 tLocal2;
    sub_0000000143533010(pLocal1, &tLocal2);
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pLocal1->n40 == (E8)4, "state.m_stage == tactAsyncBuildUpdateStage::WaitingForBatch");
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pLocal1->pE0, &pArg3), "state.m_readDownloadManifestOp == op");
#line 496 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp"
    D2_ASSERT_TEXT(pLocal1->n90 == -1, "state.m_currentBatch == tactBuildUpdateInitializeStage");
    pLocal1->pE0 = (void*)(*(long long*)g_000000014821A758);
    pLocal1->nE8 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg2, pArg3, 0);
    if (pLocal1->nE8 == E8())
    {
        Object_143570DA0_2* pLocal3 = (Object_143570DA0_2*)sub_0000000143572420((Object_143572420*)(&pLocal1->n98), &pLocal1->n90);
        pLocal3->p18 = (char*)pLocal3->p18 + pLocal1->p10->nAC;
        if (pLocal1->p70 && !((bool (*)(void*, void*, int, void*, void*))pLocal1->p70)(pLocal1->p78, pLocal1->p10, pLocal1->n90, pLocal3->p18, pLocal3->p20))
        {
            pLocal1->nE8 = (E8)2;
        }
    }
    else
    {
        if (pLocal1->nE8 != (E8)2 && true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 0x20D, "Failed to read download manifest. Error(%u) : %s", (unsigned char)pLocal1->nE8, (void*)tactResultString((tactResult)(unsigned char)pLocal1->nE8));
        }
    }
    if (sub_00000001435718F0(pLocal1))
    {
        ((Object_14356F880*)pLocal1)->sub_000000014356F880(2);
    }
    sub_0000000143530F40(&tLocal2);
}
