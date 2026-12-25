// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140A3EEB0;
struct Object_143FCAD30;
struct Object_143FD1200;
struct Object_143FD2330;
struct Object_143FCC6D0;
struct Object_143FCC6D0_1;
struct Object_143FCC6D0_2;
struct Object_143FCC6D0_3;
struct Object_143FCC6D0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143FCC6D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct alignas(8) Object_143FCC6D0_2
{
    void* _unk0x00[13];
};
struct Object_143FCC6D0_3
{
    void* _unk0x00[2];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140646110(void*);   // 0x0000000140646110
bool sub_0000000140A3EEB0(Object_140A3EEB0*, unsigned char);   // 0x0000000140A3EEB0
void sub_0000000143F319F0(void*);   // 0x0000000143F319F0
void* sub_0000000143FCAD30(Object_143FD1200*, Object_143FCAD30*, void*);   // 0x0000000143FCAD30
void* sub_0000000143FD0550(void*, void*, void*, void*);   // 0x0000000143FD0550
bool sub_0000000143FD2330(Object_143FD2330*);   // 0x0000000143FD2330

// 0x0000000143FCC6D0
void sub_0000000143FCC6D0(Object_143FCC6D0_1* pArg1, void* pArg2)
{
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT_TEXT((E8)(unsigned char)sub_0000000140A3EEB0((Object_140A3EEB0*)pArg2, ((Object_143FCC6D0*)GetGlobalInitParams())->n9CF) == (E8)(unsigned char)sub_0000000143FD2330((Object_143FD2330*)pArg1), "catDetails.GetParentUICategory(GetGlobalInitParams().gameVersion) == GetCategory()");
    void* pLocal1 = &pArg1->n48;
    Object_143FCC6D0_2 tLocal3;
    void* pLocal2 = sub_0000000143FCAD30((Object_143FD1200*)(&tLocal3), (Object_143FCAD30*)pArg2, pArg1);
    unsigned char nLocal4 = (unsigned char)sub_0000000140646110(pArg2);
    Object_143FCC6D0_3 tLocal5;
    sub_0000000143FD0550(pLocal1, &tLocal5, &nLocal4, pLocal2);
    sub_0000000143F319F0(&tLocal3);
}
