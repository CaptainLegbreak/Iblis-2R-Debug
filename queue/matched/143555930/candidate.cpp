// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14352CA50;
struct Object_143552CD0;
struct Object_143555930;
struct Object_143555930_1;
struct Object_143555930_2;
struct Object_143555930
{
    char _unk0x00[0x10];
    Object_143555930_2* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x2B];
    void* p98;                          // 0x98
    char _unk0xA0[0x30];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x120];
    void* p1F8;                         // 0x1F8
};
struct Object_143555930_1
{
    long long _unk0x00[5];
};
struct Object_143555930_2
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_143555930
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

extern char g_0000000148214588[];   // 0x0000000148214588
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_0000000143552830(void*);   // 0x0000000143552830
void sub_0000000143552CD0(Object_143552CD0*, unsigned char);   // 0x0000000143552CD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143555930
void sub_0000000143555930(Object_143555930* pArg1, void* pArg2)
{
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)11, "m_stage == tactAsyncFileReadStage::WaitingForPatch");
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&pArg2, &pArg1->p1F8), "op == m_patchOp");
    pArg1->p1F8 = (void*)(*(long long*)g_0000000148214588);
    E8 nLocal1 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1->p10, pArg2, 0);
    if (nLocal1 != E8())
    {
        Object_143555930_1 tLocal2;
        sub_000000014354D430(&tLocal2, &pArg1->n6C);
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 0x45C, "Failed to patch file with e-key: %s. Error (%u): %s", &tLocal2, (unsigned char)nLocal1, tactResultString((unsigned char)nLocal1));
        }
        pArg1->n50 = (E8)9;
        ((Interface_143555930*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        return;
    }
    if (pArg1->p98 != pArg1->pD0)
    {
        pArg1->n50 = (E8)15;
        ((Interface_143555930*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        return;
    }
    sub_0000000143552CD0((Object_143552CD0*)pArg1, 0);
}
