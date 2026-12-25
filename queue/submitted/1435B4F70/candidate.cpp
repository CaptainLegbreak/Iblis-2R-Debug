// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14355F330;
struct Object_143563520;
struct Object_143563520_1;
struct Object_143565690;
struct Object_143566910;
struct Object_143566910_1;
struct Object_143566910_2;
struct Object_143572970;
struct Object_1435C76F0;
struct Object_1435C8410;
struct Object_1435B4F70;
struct Object_1435B4F70_1;
struct Object_1435B4F70_2;
struct Object_1435B4F70_3;
struct Object_1435B4F70_4;
struct Object_1435B4F70_5;
struct Object_1435B4F70
{
    char _unk0x00[0x10];
    Object_1435B4F70_1* p10;            // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
};
struct Object_1435B4F70_1
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x18F];
    unsigned char n450;                 // 0x450
};
struct Object_1435B4F70_2
{
    void* _unk0x00[6];
};
struct Object_1435B4F70_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B4F70_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_1435B4F70_5
{
    void* _unk0x00[3];
};

struct Object_143549240
{
    void sub_0000000143549240(unsigned char);   // 0x0000000143549240
    void* _unk0x00[1];
};
struct Object_1435C7E50
{
    void sub_00000001435C7E50();   // 0x00000001435C7E50
    void* _unk0x00[1];
};
struct Object_1435B57F0
{
    void sub_00000001435B57F0(unsigned char);   // 0x00000001435B57F0
    void* _unk0x00[1];
};
void* GetAllocator();   // 0x0000000143537290
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
bool sub_0000000143565690(Object_143565690*, void*);   // 0x0000000143565690
void* sub_0000000143566090(void*, void*);   // 0x0000000143566090
void sub_00000001435662D0(void*);   // 0x00000001435662D0
void* sub_0000000143566910(Object_143566910_1*, Object_143566910_2*, Object_143566910*);   // 0x0000000143566910
void* sub_0000000143572970(Object_143572970*);   // 0x0000000143572970
void sub_0000000143574620(void*, int);   // 0x0000000143574620
void* sub_00000001435C76F0(Object_1435C76F0*);   // 0x00000001435C76F0
void sub_00000001435C8410(Object_1435C8410*, unsigned int, int);   // 0x00000001435C8410
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B4F70
void sub_00000001435B4F70(Object_1435B4F70* pArg1, void* pArg2, unsigned int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == E8(), "m_stage == tactAsyncBatchMakeResidentStage::Unknown");
    if (!sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 132, "Cannot make paths resident when downloading is disabled.");
        }
        pArg1->n48 = (E8)10;
        ((Object_143549240*)pArg1)->sub_0000000143549240(5);
        return;
    }
    Object_1435B4F70_2 tLocal1;
    sub_0000000143566090(&tLocal1, GetAllocator());
    sub_00000001435C8410((Object_1435C8410*)(&tLocal1), 16, nArg3);
    sub_0000000143574620(&pArg1->n70, nArg3);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        E8 nLocal3 = (E8)sub_0000000143563520((Object_143563520_1**)(&((Object_1435B4F70_3*)(&pArg1->p10->n2C0))->n00), (Object_143563520*)((long long*)pArg2)[nLocal2], sub_0000000143572970((Object_143572970*)(&pArg1->n70)), 1);
        if (nLocal3 != E8())
        {
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 147, "Unknown path '%s' in download set, skipping.", (void*)((long long*)pArg2)[nLocal2]);
            }
            ((Object_1435C7E50*)(&pArg1->n70))->sub_00000001435C7E50();
            continue;
        }
        void* pLocal4 = &((Object_1435B4F70_4*)sub_00000001435C76F0((Object_1435C76F0*)(&pArg1->n70)))->n14;
        if (sub_0000000143565690((Object_143565690*)(&tLocal1), pLocal4))
        {
            ((Object_1435C7E50*)(&pArg1->n70))->sub_00000001435C7E50();
            continue;
        }
        Object_1435B4F70_5 tLocal5;
        sub_0000000143566910((Object_143566910_1*)(&tLocal1), (Object_143566910_2*)(&tLocal5), (Object_143566910*)pLocal4);
    }
    pArg1->p88 = pArg4;
    pArg1->p90 = pArg5;
    pArg1->p98 = pArg6;
    pArg1->pA0 = pArg7;
    pArg1->pA8 = pArg8;
    ((Object_1435B57F0*)pArg1)->sub_00000001435B57F0(2);
    sub_00000001435662D0(&tLocal1);
}
