// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14355F330;
struct Object_143566910;
struct Object_143566910_1;
struct Object_143566910_2;
struct Object_1435B4D30;
struct Object_1435B4D30_1;
struct Object_1435B4D30_2;
struct Object_1435B4D30_2
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2B];
};
struct Object_1435B4D30_1
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};
struct Object_1435B4D30
{
    char _unk0x00[0x10];
    Object_1435B4D30_1* p10;                // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
};
struct Object_143566910_2
{
    void* _unk0x00[2];
};
struct Object_143566910_1
{
    void* _unk0x00[6];
};

void* GetAllocator();   // 0x0000000143537290
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
bool sub_0000000143565690(void*, void*);   // 0x0000000143565690
void* sub_0000000143566090(void*, void*);   // 0x0000000143566090
void sub_00000001435662D0(void*);   // 0x00000001435662D0
void* sub_0000000143566910(Object_143566910_1*, Object_143566910_2*, Object_143566910*);   // 0x0000000143566910
void sub_0000000143574620(void*, int);   // 0x0000000143574620
void sub_00000001435B57F0(void*, unsigned char);   // 0x00000001435B57F0
void* sub_00000001435C8380(void*, void*);   // 0x00000001435C8380
void sub_00000001435C8410(void*, unsigned int, int);   // 0x00000001435C8410
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B4D30
void sub_00000001435B4D30(Object_1435B4D30* pArg1, Object_1435B4D30_2* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n48) == Byte(0), "m_stage == tactAsyncBatchMakeResidentStage::Unknown");
    if (!sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 91, (char const*)"Cannot make files resident when downloading is disabled.");
        pArg1->n48 = 10;
        sub_0000000143549240(pArg1, 5);
        return;
    }
    Object_143566910_1 tLocal1;
    sub_0000000143566090(&tLocal1, GetAllocator());
    sub_00000001435C8410(&tLocal1, 16, nArg3);
    sub_0000000143574620(&pArg1->n70, nArg3);
    for (unsigned int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        Object_143566910* pLocal3 = (Object_143566910*)(&pArg2[(unsigned long long)nLocal2].n14);
        if (sub_0000000143565690(&tLocal1, pLocal3))
            continue;
        Object_143566910_2 tLocal4;
        sub_0000000143566910(&tLocal1, &tLocal4, pLocal3);
        sub_00000001435C8380(&pArg1->n70, &pArg2[(unsigned long long)nLocal2]);
    }
    pArg1->p88 = pArg4;
    pArg1->p90 = pArg5;
    pArg1->p98 = pArg6;
    pArg1->pA0 = pArg7;
    pArg1->pA8 = pArg8;
    sub_00000001435B57F0(pArg1, 2);
    sub_00000001435662D0(&tLocal1);
}
