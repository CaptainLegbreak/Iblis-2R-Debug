// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14355F210;
struct Object_1435A9C30;
struct Object_1435A9F60;
struct Object_1435AA580;
struct Object_1435A9670;
struct Object_1435A9670_1;
struct Object_1435A9670
{
    char _unk0x00[0x10];
    Object_1435A9670_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                  // 0x78
};
struct Object_1435A9670_1
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
};
struct Interface_1435A9670
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_00000001435A9620(void*);   // 0x00000001435A9620
unsigned char sub_00000001435A9C30(Object_1435A9C30*);   // 0x00000001435A9C30
bool sub_00000001435A9D40(void*, void*);   // 0x00000001435A9D40
bool sub_00000001435A9F60(Object_1435A9F60*);   // 0x00000001435A9F60
bool sub_00000001435AA290(void*, void*);   // 0x00000001435AA290
bool sub_00000001435AA580(Object_1435AA580*);   // 0x00000001435AA580
void sub_00000001435AA970(void*, void*, void*);   // 0x00000001435AA970
void sub_00000001435AAAC0(void*, void*, void*);   // 0x00000001435AAAC0

// 0x00000001435A9670
void sub_00000001435A9670(Object_1435A9670* pArg1)
{
    if (sub_000000014355F210((Object_14355F210*)pArg1) && pArg1->n40 == (E8)2)
    {
        sub_0000000143549240(pArg1, 2);
        return;
    }
    E8 nLocal1 = (E8)0;
    switch (pArg1->n40)
    {
    case 1:
    {
        nLocal1 = (E8)sub_00000001435A9C30((Object_1435A9C30*)pArg1);
        break;
    }
    case 2:
    {
        nLocal1 = (E8)(unsigned char)sub_00000001435A9D40(pArg1, (void*)sub_00000001435AAAC0);
        if (nLocal1 == E8())
        {
            return;
        }
        break;
    }
    case 3:
    {
        nLocal1 = (E8)(unsigned char)sub_00000001435A9F60((Object_1435A9F60*)pArg1);
        if (nLocal1 == E8() && pArg1->n40 != (E8)2)
        {
            if (!pArg1->n78)
            {
                pArg1->n40 = (E8)5;
                break;
            }
            nLocal1 = (E8)(unsigned char)sub_00000001435AA290(pArg1, (void*)sub_00000001435AA970);
            if (nLocal1 == E8())
            {
                return;
            }
        }
        break;
    }
    case 4:
    {
        nLocal1 = (E8)(unsigned char)sub_00000001435AA580((Object_1435AA580*)pArg1);
        break;
    }
    case 0:
    case 5:
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    if (nLocal1 != E8())
    {
        sub_0000000143549240(pArg1, (unsigned char)nLocal1);
        return;
    }
    if (pArg1->n40 == (E8)5)
    {
        sub_0000000143549240(pArg1, 0);
        return;
    }
    ((Interface_1435A9670*)pArg1->p10->pA00)->vf2((void*)sub_00000001435A9620, pArg1);
}
