// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_00000001415F2B80_Object;
struct Object_14169A740;
struct Object_14169A740
{
    char _unk0x00[0x3C8];
    void* p3C8;                         // 0x3C8
    char _unk0x3D0[0x18];
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
    void* p3F8;                         // 0x3F8
    void* p400;                         // 0x400
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0

// 0x000000014169A740
void sub_000000014169A740(Object_14169A740* pArg1)
{
    pArg1->p3E8 = sub_000000014169D6C0(pArg1, (void*)"ReportType");
    pArg1->p3F0 = sub_000000014082CE60(pArg1, (void*)"BugDescription");
    pArg1->p3F8 = sub_000000014069D660(pArg1, (void*)"ReportConfirmation");
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\BugPanel.cpp"
    D2_ASSERT_TEXT((pArg1->p3F0 || pArg1->p3F8), "m_reportDescription || m_reportConfirmation");
    pArg1->p400 = sub_000000014069D660(pArg1, (void*)"ErrorLabel");
    pArg1->p3C8 = sub_00000001406A2C30(pArg1, (void*)"Ok");
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
