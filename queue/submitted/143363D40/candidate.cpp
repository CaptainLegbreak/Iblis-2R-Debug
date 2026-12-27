// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_143363D40;
struct Object_143363D40_1;
struct Object_143363D40_2;
struct Object_143363D40_3;
struct Object_143363D40_3
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_143363D40_2
{
    Object_143363D40_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_143363D40_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_143363D40
{
    void* sub_0000000143363D40(Object_14101D360* pArg2, Object_143363D40_2* pArg3);
    char _unk0x00[0x28];
    Object_143363D40_3* p28;                // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x20];
    void* p58;                              // 0x58
    char _unk0x60[0x338];
    Object_143363D40_1* m_cmdQueue;         // 0x398
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433907A0(void*, void*, int);   // 0x00000001433907A0
void* sub_0000000143391040(void*);   // 0x0000000143391040
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143363D40
void* Object_143363D40::sub_0000000143363D40(Object_14101D360* pArg2, Object_143363D40_2* pArg3)
{
    this->m_cmdQueue = pArg3->p00;
#line 5188 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(m_cmdQueue);
#line 5189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(this->m_cmdQueue->n38 == 0, "m_cmdQueue->m_type == pmCmdQueueType::Default");
    void* r;
    sub_00000001433907A0(this, &r, 0);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        return pArg2;
    }
    sub_0000000143362DD0(this->p28, this->p30, pArg3->p08);
    this->p58 = sub_0000000143391040(&this->p28->n2D0);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
