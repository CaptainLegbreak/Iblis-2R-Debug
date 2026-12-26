// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143F274A0;
struct Element_143F28BA0
{
    Element_143F28BA0(int&&, void*&&);   // 0x0000000143F28BA0
    void* _unk0x00;
    char _unk0x08[8];
};
struct Element_143F28C00
{
    Element_143F28C00(int&&, void*&&);   // 0x0000000143F28C00
    void* _unk0x00;
    char _unk0x08[8];
};
struct Object_143F274A0
{
    char _unk0x00[0x188];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x27];
    void* p1B0;                         // 0x1B0
    unsigned char n1B8;                 // 0x1B8
};

struct Object_1415B01F0
{
    void sub_0000000143F26560();   // 0x0000000143F26560
    void* _unk0x00[1];
};
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void sub_0000000143F2BAC0(void*, std::initializer_list<Element_143F28BA0>);   // 0x0000000143F2BAC0
// iblis: differs a list of elements is passed
void sub_0000000143F2BB20(void*, std::initializer_list<Element_143F28C00>);   // 0x0000000143F2BB20
// iblis: differs a list of elements is passed

// 0x0000000143F274A0
void sub_0000000143F274A0(Object_143F274A0* pArg1)
{
    ((Object_1415B01F0*)pArg1)->sub_0000000143F26560();
    void* pLocal1 = &pArg1->n188;
    sub_0000000143F2BAC0(pLocal1, std::initializer_list<Element_143F28BA0>{ Element_143F28BA0{ 2, sub_000000014074ADB0(pArg1, (void*)"NormalRarityChbx") }, Element_143F28BA0{ 1, sub_000000014074ADB0(pArg1, (void*)"InferiorRarityChbx") }, Element_143F28BA0{ 3, sub_000000014074ADB0(pArg1, (void*)"SuperiorRarityChbx") }, Element_143F28BA0{ 4, sub_000000014074ADB0(pArg1, (void*)"MagicRarityChbx") }, Element_143F28BA0{ 6, sub_000000014074ADB0(pArg1, (void*)"RareRarityChbx") }, Element_143F28BA0{ 7, sub_000000014074ADB0(pArg1, (void*)"UniqueRarityChbx") }, Element_143F28BA0{ 5, sub_000000014074ADB0(pArg1, (void*)"SetRarityChbx") } });
    pArg1->p1B0 = sub_000000014074ADB0(pArg1, (void*)"EthSockRarityChbx");
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p1B0, "m_ethSocketedChbx");
    void* pLocal2 = &pArg1->n1B8;
    sub_0000000143F2BB20(pLocal2, std::initializer_list<Element_143F28C00>{ Element_143F28C00{ 0, sub_000000014074ADB0(pArg1, (void*)"NormalQualityChbx") }, Element_143F28C00{ 1, sub_000000014074ADB0(pArg1, (void*)"ExceptionalQualityChbx") }, Element_143F28C00{ 2, sub_000000014074ADB0(pArg1, (void*)"EliteQualityChbx") } });
}
