// Source/D2Client/UI/Widgets/InventorySlotWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2UIWidgetStrc;
struct D2UnitStrc;
struct Group_1408C5540_1;
struct Interface_1408C4750;
struct Interface_1408C49D0;
struct LootFilterString;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140384160_inC55A0;
struct Object_14038C1A0;
struct Object_14040DD50;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_140728670;
struct Object_14088CEF0;
struct Object_14088DBF0;
struct Object_14088E5E0_3;
struct Object_1408C3A80;
struct Object_1408C3A80_1;
struct Object_1408C3A80_2;
struct Object_1408C4500;
struct Object_1408C4580;
struct Object_1408C4600;
struct Object_1408C4600_1;
struct Object_1408C4600_2;
struct Object_1408C4750;
struct Object_1408C49D0;
struct Object_1408C5210;
struct Object_1408C52E0;
struct Object_1408C52E0_1;
struct Object_1408C52E0_2;
struct Object_1408C52E0_3;
struct Object_1408C52E0_4;
struct Object_1408C55A0;
struct Object_1408C55A0_1;
struct Object_1408C55A0_2;
struct Object_1408C55A0_3;
struct Object_1408C55A0_4;
struct Object_1408C61C0;
struct Object_1408C6360;
struct Object_1408C65E0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1415E70C0;
struct Object_142A47E70;
struct PropertyStore;
struct SharedRef_1407E4300;
struct TipWidget_140603F60;
struct TypeField;


struct Group_1408C5540_1
{
    Group_1408C5540_1() = default;
    Group_1408C5540_1(int);
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
};
struct Interface_1408C4750
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Interface_1408C49D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
};
struct Object_140384160_inC55A0
{
    Object_140384160_inC55A0(void*);   // 0x0000000140384160
    Object_140384160_inC55A0(const Object_140384160_inC55A0&);
    void* _unk0x00[2];
};
struct Object_14041E570_1
{
    void* _unk0x00[2];
};
struct Object_1408C3A80
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
    unsigned char n5DC;                 // 0x5DC
    char _unk0x5DD[0xF];
    unsigned char n5EC;                 // 0x5EC
    char _unk0x5ED[0x7];
    float f5F4;                         // 0x5F4
    char _unk0x5F8[0x28];
    int n620;                           // 0x620
    char _unk0x624[0x4];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xF];
    unsigned char n638;                 // 0x638
};
struct Object_1408C3A80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1408C3A80_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_1408C4500
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};
struct Object_1408C4580
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};
struct Object_1408C4600
{
    char _unk0x00[8];
};
struct Object_1408C4600_1
{
    int n00;                            // 0x00
};
struct Object_1408C4600_2
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};
struct Object_1408C4750
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408C49D0
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};
struct Object_1408C5210
{
    char _unk0x00[0x5DC];
    unsigned char n5DC;                     // 0x5DC
    char _unk0x5DD[0x7];
    unsigned char n5E4;                     // 0x5E4
};
struct Object_1408C52E0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};
struct Object_1408C52E0_1
{
    void* _unk0x00[2];
};
struct Object_1408C52E0_2
{
    long long _unk0x00[75];
};
struct Object_1408C52E0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xD0];
    unsigned char n101;                 // 0x101
    char _unk0x102[0x18E];
};
struct Object_1408C52E0_4
{
    void* _unk0x00[2];
};
struct Object_1408C55A0
{
    long long _unk0x00[5];
};
struct Object_1408C55A0_1
{
    long long _unk0x00[5];
};
struct Object_1408C55A0_2
{
    char _unk0x00[8];
};
struct Object_1408C55A0_3
{
    int n00;                            // 0x00
};
struct Object_1408C55A0_4
{
    long long _unk0x00[5];
};
struct Object_1408C61C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    int n5D8;                               // 0x5D8
    int n5DC;                               // 0x5DC
    int n5E0;                               // 0x5E0
    int n5E4;                               // 0x5E4
    int n5E8;                               // 0x5E8
    int n5EC;                               // 0x5EC
    int n5F0;                               // 0x5F0
    float f5F4;                             // 0x5F4
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x27];
    int n620;                               // 0x620
    char _unk0x624[0x4];
    unsigned char n628;                     // 0x628
    char _unk0x629[0xF];
    unsigned char n638;                     // 0x638
};
struct Object_1408C6360
{
    void* p00;                              // 0x00
    char _unk0x08[0x5F0];
    unsigned char n5F8;                      // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                      // 0x628
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140335510
    void* _unk0x00[1];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000140727BC0
    void* _unk0x00[1];
};
struct sub_00000001408C6300
{
    sub_00000001408C6300(void*);   // 0x00000001408C6300
    ~sub_00000001408C6300();   // 0x00000001408C63C0
    void* _unk0x00[1];
};

extern char g_0000000145CAE794[];   // 0x0000000145CAE794
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_0000000145CAE795[];   // 0x0000000145CAE795
extern char g_0000000145CAE796[];   // 0x0000000145CAE796
extern char g_0000000145CAE797[];   // 0x0000000145CAE797
extern char g_0000000145CAEEB0[];   // 0x0000000145CAEEB0





// 0x00000001408C3A80
void sub_00000001408C3A80(Object_1408C3A80* pArg1)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 71);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal2, pArg1->n5D8);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000140A6C8B0(pLocal2, sub_000000014054FFA0(pArg1->n5D8));
    void* pLocal6 = GetItemInCursor();
    bool nLocal7 = (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)) && !sub_00000001408AD040();
    unsigned char nLocal8 = 1;
    if (pLocal3)
    {
        if (!pLocal6 && nLocal7)
        {
            sub_00000001408C5540(pArg1, 1);
            sub_000000014088EA30(pArg1, pLocal3);
            sub_000000014088E5E0((Object_14088E5E0_3*)pArg1, (UNIT*)pLocal3);
        }
        else
        {
            if (!pArg1->n638 && !pLocal5 && (ITEMS_GetAmmoType((UNIT*)pLocal3) || sub_0000000140A45FC0(pLocal3)))
            {
                sub_00000001408C5540(pArg1, 0);
            }
            else
            {
                if (sub_0000000140A42910((UNIT*)pLocal3, (UNIT*)pLocal1, 0, 0, 0, 0, 0) && !sub_00000001406509C0(pLocal3) && ITEMS_CanBeEquipped(pLocal3))
                {
                    if (!ITEMSDataTestFlagsDebug((UNIT*)pLocal3, 16, 98, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp"))
                    {
                        sub_00000001408C5540(pArg1, 4);
                    }
                }
                else
                {
                    if (!sub_00000001406509C0(pLocal3))
                    {
                        sub_00000001408C5540(pArg1, 0);
                    }
                }
            }
            sub_000000014088EA30(pArg1, pLocal3);
        }
    }
    else
    {
        if (pLocal5 && ITEMS_Is1Or2Handed((UNIT*)pLocal1, (UNIT*)pLocal5, 1) == 2)
        {
            sub_000000014088EA30(pArg1, pLocal5);
            sub_00000001408C5540(pArg1, 0);
            pLocal4 = pLocal5;
        }
        else
        {
            void* pLocal11;
            void* pLocal10 = sub_00000001403576C0((Object_1403576C0_1*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal11), (Object_1403576C0_2*)(&((Object_1408C3A80_1*)(&pArg1->n5EC))->n00));
            void* pLocal12 = UISystem::GetPropertyStore();
            if (sub_000000014040C970(pLocal12, (void*)0xF2D7CF8E9CC08212ULL))
            {
                sub_000000014069E0A0((Object_14069E0A0*)(&pLocal10), (Object_14069E0A0_1*)(&pArg1->n5DC));
            }
            Object_1408C3A80_2 tLocal13;
            sub_000000014040DD50((Object_14040DD50*)(&tLocal13));
            tLocal13.n18 = pArg1->n620;
            void* pLocal14 = &pArg1->n628;
            sub_00000001415B6B30((Object_1415B6B30*)pLocal14, (Object_1415B6B30_1*)(&pLocal10), (Object_1415B7510*)(&tLocal13), sub_000000014069E380((Object_14069E330*)pArg1) * pArg1->f5F4);
            if (sub_0000000140336790() && nLocal7 && !pLocal6)
            {
                sub_00000001408C5540(pArg1, 0);
            }
        }
    }
    if (pLocal6 && nLocal7)
    {
        int nLocal16;
        int nLocal17;
        int nLocal18;
        bool nLocal15 = sub_0000000140A42F90((UNIT*)pLocal6, pArg1->n5D8) && sub_0000000140A42910((UNIT*)pLocal6, (UNIT*)pLocal1, 0, &nLocal16, &nLocal17, &nLocal18, pArg1->n5D8);
        if (sub_0000000140698380())
        {
            sub_00000001408C5540(pArg1, 0);
        }
        else
        {
            if (pArg1->n638 && nLocal15 && sub_000000014054F2C0((UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (UNIT*)pLocal6))
            {
                sub_00000001408C5540(pArg1, 1);
            }
            else
            {
                if (!pArg1->n638 && (nLocal15 || sub_0000000140550150(pLocal6, pLocal3, 1)))
                {
                    sub_00000001408C5540(pArg1, 1);
                }
                else
                {
                    sub_00000001408C5540(pArg1, 0);
                }
            }
        }
    }
    if (!sub_00000001408AD040())
    {
        sub_00000001408C52E0((Object_1408C52E0*)pArg1, pLocal4);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}

// 0x00000001408C4010
void* sub_00000001408C4010()
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("InventoryItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"InventoryItemWidget"), "(\"InventoryItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"InventoryItemWidget\")", "TypeDesc for base type '" "InventoryItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "location", 5, 1496, TYPE_OF("EINVBODYLOC"), 4, -1, -1 },
        { "swappedOffset", 4, 1500, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "itemOffset", 4, 1508, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "backgroundOffset", 4, 1516, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "backgroundFilename", TYPE_NONE(3), 1528, nullptr, 40, -1, -1 },
        { "backgroundFrame", TYPE_NONE(0), 1568, nullptr, 4, -1, -1 },
        { "backgroundScale", TYPE_NONE(2), 1524, nullptr, 4, -1, -1 },
        { "isHireable", TYPE_NONE(1), 1592, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408C6300 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001408C4500
void* sub_00000001408C4500(Object_1408C4500* pArg1, void* pArg2)
{
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal1;
    if (pLocal2)
    {
        int nLocal3 = pArg1->n5D8;
        void* pLocal4 = UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 176);
        pLocal1 = sub_0000000140A6C8B0(pLocal4, nLocal3);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}

// 0x00000001408C4580
void sub_00000001408C4580(Object_1408C4580* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal2 == UnitGetControl(UnitGetControlIndex()))
    {
        sub_000000014054D320(0, pArg1->n5D8, 0, -1, 255);
        return;
    }
    sub_000000014054FAA0((UNIT*)pLocal2, pArg1->n5D8, 0);
}

// 0x00000001408C4600
void sub_00000001408C4600(Object_1408C4600_2* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 1;
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal2 == UnitGetControl(UnitGetControlIndex()))
    {
        int nLocal3 = -1;
        if (nArg3 == 4)
        {
            Object_1408C4600 tLocal4;
            sub_0000000140550C10(&tLocal4);
            if (sub_0000000140561840(&tLocal4))
            {
                nLocal3 = ((Object_1408C4600_1*)sub_0000000140562960(&tLocal4))->n00;
            }
            sub_000000014055D6A0(&tLocal4);
        }
        if (nArg3 == 255)
        {
            int nLocal5 = pArg1->n5D8;
            void* pLocal6 = UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 211);
            sub_000000014054CB00(sub_0000000140A6C8B0(pLocal6, nLocal5), 1);
        }
        else
        {
            sub_000000014054D320(0, pArg1->n5D8, 1, nLocal3, nArg3);
        }
        return;
    }
    sub_000000014054FAA0((UNIT*)pLocal2, pArg1->n5D8, 1);
}

// 0x00000001408C4750
void sub_00000001408C4750(void* pArg1, Object_1408C4750* pArg2)
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp"
    D2_ASSERT_TEXT(!pArg2->n00 && !pArg2->n04, "elementIndex.x == 0 && elementIndex.y == 0");
    ((Interface_1408C4750*)pArg1)->vf32((void*)(*(long long*)((char*)pArg2 + 0)));
}

// 0x00000001408C47D0
bool sub_00000001408C47D0(Object_1408C65E0* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140536350();
    unsigned char nLocal2 = sub_0000000140A47F70(pLocal1) ? true : false;
    if (!pLocal1 || nLocal2)
        return true;
    else
    {
        unsigned char nLocal3 = 0;
        unsigned char nLocal4 = 0;
        sub_0000000140A42160(pLocal1, &nLocal3, &nLocal4);
        if (sub_00000001408C65E0(pArg1))
            return nLocal3 == sub_00000001408C65E0(pArg1) || nLocal4 == sub_00000001408C65E0(pArg1);
        else
            return false;
    }
}

// 0x00000001408C48B0
void sub_00000001408C48B0(Object_1415E70C0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406995C0(1);
    UNIT* pLocal2 = (UNIT*)sub_0000000140536350();
    unsigned char nLocal3 = sub_0000000140A47F70(pLocal2) ? true : false;
    if (!sub_00000001415B5DE0(pLocal1) || !pLocal2 || nLocal3)
    {
        sub_00000001415E70C0(pArg1, nArg2);
        return;
    }
    if (nArg2 == 1)
    {
        void* grid = sub_000000014072BAA0(pLocal1, (void*)"grid");
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp"
        D2_ASSERT_MESSAGE(grid, "Expected inventory panel to have grid child");
        sub_00000001415E7330(grid);
        sub_000000014158F900();
        return;
    }
    if (nArg2 == 2 || nArg2 == 3)
        sub_0000000140729BB0(pLocal1, nArg2 == 2 ? true : false);
}

// 0x00000001408C49D0
void sub_00000001408C49D0(Object_1408C49D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 282);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal2, pArg1->n5D8);
    void* pLocal4 = GetItemInCursor();
    unsigned char nLocal5 = 0;
    if (pLocal1 == UnitGetControl(UnitGetControlIndex()))
    {
        if (sub_0000000140536D40() != 5 && sub_0000000140550150(pLocal4, pLocal3, 0) && !sub_00000001406509C0(pLocal4) && sub_00000001404D0430())
        {
            int nLocal6 = ItemGetBodyLoc((UNIT*)pLocal3);
            int nLocal7 = ItemGetBodyLoc((UNIT*)pLocal3);
            int nLocal8 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 292);
            int nLocal9 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 292);
            sub_0000000140482050(40, nLocal9, nLocal8, nLocal7, 255, nLocal6);
            sub_0000000140650900((D2UnitStrc*)pLocal4);
            SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal3), 0, 0, 0, 0);
        }
        else
        {
            if (sub_0000000140536D40() == 5)
            {
                void* pLocal10 = sub_0000000140536350();
                if (pLocal10 && pLocal3 && !sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
                {
                    int nLocal11 = sub_00000001409F7610(pLocal3);
                    int nLocal12 = sub_00000001409F7610(pLocal10);
                    int nLocal13 = nLocal11;
                    int nLocal14 = nLocal13;
                    int nLocal15 = nLocal14;
                    int nLocal16 = nLocal15;
                    int nLocal17 = nLocal16;
                    int nLocal18 = nLocal17;
                    int nLocal19 = ItemGetInvPage((UNIT*)pLocal3);
                    int nLocal20 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 307);
                    int nLocal21 = nLocal12;
                    int nLocal22 = nLocal21;
                    int nLocal23 = nLocal22;
                    int nLocal24 = nLocal23;
                    int nLocal25 = nLocal24;
                    int nLocal26 = nLocal25;
                    int nLocal27 = ItemGetInvPage((UNIT*)pLocal10);
                    int nLocal28 = UnitGetMode((UNIT const*)pLocal10);
                    int nLocal29 = UnitGetIdEx((UNIT*)pLocal10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 304);
                    unsigned char nLocal30 = (unsigned char)sub_0000000140923CC0(pLocal4);
                    ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal30, nLocal29, nLocal28, nLocal27, nLocal26, nLocal20, 4, nLocal19, nLocal18, 0, 0, 0);
                    sub_0000000140650900((D2UnitStrc*)pLocal3);
                }
                else
                {
                    sub_0000000140403D60();
                }
            }
            else
            {
                if (!pLocal4)
                {
                    if (pLocal3 && !sub_00000001406509C0(pLocal3))
                    {
                        unsigned char nLocal31 = 0;
                        if (OsInputIsKeyDown(17))
                        {
                            if (sub_00000001404032B0(24))
                            {
                                if (OsInputIsKeyDown(16) && sub_00000001404032B0(25) && sub_0000000140551010((UNIT*)pLocal3))
                                {
                                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 3);
                                    nLocal31 = 1;
                                }
                                if (sub_0000000140550CC0(pLocal3))
                                {
                                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 4);
                                    nLocal31 = 1;
                                }
                                else
                                {
                                    if (sub_0000000140550B90(pLocal3))
                                    {
                                        ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 0);
                                        nLocal31 = 1;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (OsInputIsKeyDown(16))
                            {
                                if (pLocal3 && sub_0000000140550B90(pLocal3))
                                {
                                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 0);
                                }
                            }
                            else
                            {
                                ((Interface_1408C49D0*)pArg1)->vf26(&pArg2);
                                nLocal31 = 1;
                            }
                        }
                        if (!nLocal31)
                        {
                            SOUNDINST_PlaySound(3, 0, 0, 0, 0);
                        }
                    }
                }
                else
                {
                    sub_000000014054D320(pLocal4, pArg1->n5D8, 0, -1, 0);
                }
            }
        }
        return;
    }
    if (sub_00000001404032B0(30))
    {
        if (pLocal4)
        {
            if (sub_0000000140A42F90((UNIT*)pLocal4, pArg1->n5D8) && sub_000000014054F2C0((UNIT*)pLocal1, (UNIT*)pLocal4))
            {
                if (sub_0000000140A42910((UNIT*)pLocal4, (UNIT*)pLocal1, 0, 0, 0, 0, 0))
                {
                    void* pLocal33;
                    void* pLocal32 = &pLocal33;
                    void* pLocal34 = sub_000000014055D040(pLocal32, &pArg1->n5D8);
                    void* pLocal35 = GetItemInCursor();
                    sub_000000014054F4C0(pLocal35, 0, pLocal34);
                }
                else
                {
                    UNITSND_PlayEventSound(UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 386), 1, 93);
                }
            }
            else
            {
                UNITSND_PlayEventSound(UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 391), 1, 92);
            }
            return;
        }
        if (pLocal3 && !sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
        {
            unsigned char nLocal36 = 0;
            if (OsInputIsKeyDown(17))
            {
                if (sub_0000000140550B90(pLocal3))
                {
                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 0);
                    nLocal36 = 1;
                }
            }
            else
            {
                sub_000000014054FAA0((UNIT*)pLocal1, pArg1->n5D8, 0);
                nLocal36 = 1;
            }
            if (!nLocal36)
            {
                SOUNDINST_PlaySound(3, 0, 0, 0, 0);
            }
        }
    }
}

// 0x00000001408C5210
void* sub_00000001408C5210(Object_1408C5210* pArg1, Object_14041E570_1* pArg2, void* pArg3, void* pArg4)
{
    Object_14041E570_1 tLocal1;
    sub_000000014088E4E0(pArg1, &tLocal1, pArg3, pArg4);
    void* pLocal2;
    sub_000000014041E570(&tLocal1, (Object_14041E570*)(&pLocal2));
    sub_000000014069E0A0((Object_14069E0A0*)(&pLocal2), (Object_14069E0A0_1*)(&pArg1->n5E4));
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal3, (void*)-948060985116032494LL))
        sub_000000014069E0A0((Object_14069E0A0*)(&pLocal2), (Object_14069E0A0_1*)(&pArg1->n5DC));
    sub_0000000140728670((Object_140728670*)(&tLocal1), pLocal2);
    *pArg2 = tLocal1;
    return pArg2;
}

// 0x00000001408C52E0
void sub_00000001408C52E0(Object_1408C52E0* pArg1, void* pArg2)
{
    if (sub_0000000140363840(&pArg1->n558) > (void*)0 && pArg2 && !sub_00000001406509C0(pArg2) && !GetItemInCursor())
    {
        Object_1408C52E0_1 tLocal1;
        sub_000000014069E3F0(pArg1, &tLocal1);
        Object_1408C52E0_3 tLocal2;
        *(Object_1408C52E0_2*)(&tLocal2.n30) = *(Object_1408C52E0_2*)g_000000014ABD0140;
        unsigned char nLocal3 = 0;
        if (UISystem::GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452380()) && !sub_0000000140336790())
        {
            sub_00000001408C55A0(pArg1, &tLocal2, pArg2);
            if (sub_0000000140363840(&tLocal2) > (void*)0)
            {
                tLocal2.n101 = 1;
            }
            void* pLocal4 = c_str(&tLocal2);
            Object_1408C52E0_4 tLocal5;
            tLocal5 = *(Object_1408C52E0_4*)(&tLocal1);
            Object_1408C52E0_4 tLocal6;
            tLocal6 = tLocal5;
            void* pLocal7 = c_str(&pArg1->n558);
            Object_1408C52E0_4 tLocal8;
            tLocal8 = tLocal6;
            sub_000000014158FB40(pLocal7, &tLocal8, &tLocal2.n30, pLocal4);
            nLocal3 = 1;
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
        }
        if (!nLocal3)
        {
            Object_1408C52E0_4 tLocal9;
            tLocal9 = *(Object_1408C52E0_4*)(&tLocal1);
            void* pLocal10 = c_str(&pArg1->n558);
            Object_1408C52E0_4 tLocal11;
            tLocal11 = tLocal9;
            sub_000000014158FB40(pLocal10, &tLocal11, &tLocal2.n30, g_0000000145CAE794);
        }
    }
}

// 0x00000001408C5540
void sub_00000001408C5540(void* pArg1, int nArg2)
{
    if (nArg2 != 2)
    {
        Group_1408C5540_1 tGroup1;

        sub_000000014069E3F0(pArg1, &tGroup1.nLocal1);
        sub_000000014053B970(tGroup1.nLocal1, tGroup1.nLocal2, tGroup1.nLocal3, tGroup1.nLocal4, (unsigned char)sub_00000001404CE3B0(nArg2), 0);
    }
}

// 0x00000001408C55A0
void* sub_00000001408C55A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1408C55A0 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, g_0000000145CAE795, (unsigned long long)sub_0000000140335370(&nLocal2));
    unsigned char nLocal4;
    Object_1408C55A0_1 tLocal3;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, g_0000000145CAE796, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = ((void*(*)(Object_140384160_inC55A0))StrGetStringByKey)(Object_140384160_inC55A0((void*)"newline"));
    bool nLocal6 = sub_000000014088DBF0((Object_14088DBF0*)pArg1) == UnitGetControl(UnitGetControlIndex());
    if (sub_00000001404032B0(24))
    {
        if (sub_0000000140550CC0(pArg3))
        {
            Object_1408C55A0_2 tLocal7;
            sub_0000000140550C10(&tLocal7);
            if (!sub_0000000140561840(&tLocal7) || !sub_0000000140552540(((Object_1408C55A0_3*)sub_0000000140562960(&tLocal7))->n00))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_inC55A0))StrGetStringByKey)(Object_140384160_inC55A0((void*)"InventoryItemTooltipAppenderMove")));
            }
            sub_000000014055D6A0(&tLocal7);
        }
    }
    else
    {
        if (sub_00000001404032B0(25))
        {
            if (sub_0000000140551010((UNIT*)pArg3))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), ((void*(*)(Object_140384160_inC55A0))StrGetStringByKey)(Object_140384160_inC55A0((void*)"InventoryItemTooltipAppenderMove")));
            }
        }
        else
        {
            if (sub_00000001404032B0(30) && !nLocal6 && sub_0000000140550B90(pArg3))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal3), ((void*(*)(Object_140384160_inC55A0))StrGetStringByKey)(Object_140384160_inC55A0((void*)"InventoryItemTooltipAppenderCtrlUnequip")));
            }
        }
    }
    if (nLocal6 && sub_0000000140550B90(pArg3))
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), ((void*(*)(Object_140384160_inC55A0))StrGetStringByKey)(Object_140384160_inC55A0((void*)"InventoryItemTooltipAppenderUnequip")));
    }
    unsigned char nLocal9;
    Object_1408C55A0_4 tLocal8;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, g_0000000145CAE797, (unsigned long long)sub_0000000140335370(&nLocal9));
    if (sub_0000000140363840(&tLocal1) > (void*)0)
    {
        sub_000000014038C1A0(&tLocal8, (Object_14038C1A0*)(&tLocal1));
    }
    if (sub_0000000140363840(&tLocal3) > (void*)0)
    {
        if (sub_0000000140363840(&tLocal8) > (void*)0)
        {
            sub_00000001403FEA90(&tLocal8, pLocal5);
        }
        sub_000000014038C1A0(&tLocal8, (Object_14038C1A0*)(&tLocal3));
    }
    sub_0000000140335390(pArg2, &tLocal8);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x00000001408C61C0
void* sub_00000001408C61C0(Object_1408C61C0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0((Object_14088CEF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CAEEB0;
    pArg1->n5D8 = 0;
    pArg1->n5DC = 0;
    pArg1->n5E0 = 0;
    pArg1->n5E4 = 0;
    pArg1->n5E8 = 0;
    pArg1->n5EC = 0;
    pArg1->n5F0 = 0;
    pArg1->f5F4 = 1.0f;
    sub_0000000140339830(&pArg1->n5F8);
    pArg1->n620 = 0;
    sub_000000014041C410(&pArg1->n628);
    pArg1->n638 = 0;
    return pArg1;
}

// 0x00000001408C6360
void sub_00000001408C6360(Object_1408C6360* pArg1)
{
    pArg1->p00 = g_0000000145CAEEB0;
    sub_00000001415B67F0(&pArg1->n628);
    ((SharedRef_1407E4300*)(&pArg1->n5F8))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408C64B0
