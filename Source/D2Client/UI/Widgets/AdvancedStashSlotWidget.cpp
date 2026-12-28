// Source/D2Client/UI/Widgets/AdvancedStashSlotWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2UIWidgetStrc;
struct Interface_1408CA670;
struct Interface_1408CA870;
struct Interface_1408CB3B0;
struct LootFilterString;
struct Object_140384160_inCB6E0;
struct Object_14038C1A0;
struct Object_14040DB70;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14088CEF0;
struct Object_14088DB70;
struct Object_140892770;
struct Object_1408CA5F0;
struct Object_1408CA670;
struct Object_1408CA670_1;
struct Object_1408CA670_2;
struct Object_1408CA670_4;
struct Object_1408CA670_5;
struct Object_1408CA670_6;
struct Object_1408CA870;
struct Object_1408CA870_1;
struct Object_1408CA870_2;
struct Object_1408CA870_3;
struct Object_1408CAA20;
struct Object_1408CAEA0;
struct Object_1408CB280;
struct Object_1408CB310;
struct Object_1408CB6E0;
struct Object_1408CB6E0_1;
struct Object_1408CB6E0_2;
struct Object_1408CB6E0_3;
struct Object_1408CB6E0_4;
struct Object_1408CBB30;
struct Object_1408CBB30_1;
struct Object_1408CBB30_2;
struct Object_1408CBB30_3;
struct Object_1408CBB30_4;
struct Object_1408CBB30_6;
struct Object_1408CBB30_7;
struct Object_1408CBF00;
struct Object_1408CBF00_inCAA20;
struct Object_1408CBF00_inCAF40;
struct Object_1408CBF20;
struct Object_1408CBF20_1;
struct Object_1408CD260;
struct Object_140C6BB50;
struct Object_1415B00B0;
struct Object_1415D8460_1;
struct Object_142A47E70;
struct TipWidget_140603F60;
struct TypeField;
struct VerifySite;
struct sub_00000001403C03E0_Pair;

enum class Byte : unsigned char {};

struct Interface_1408CA670
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1408CA870
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1408CB3B0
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
struct Object_140384160_inCB6E0
{
    Object_140384160_inCB6E0(void*);   // 0x0000000140384160
    Object_140384160_inCB6E0(const Object_140384160_inCB6E0&);
    void* _unk0x00[2];
};
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    void* p600;                             // 0x600
    void* p608;                             // 0x608
    float f610;                             // 0x610
    char _unk0x614[0x4];
    unsigned char n618;                     // 0x618
};
struct Object_1408CA5F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    void* p600;                             // 0x600
    char _unk0x608[0x10];
    unsigned char n618;                     // 0x618
};
struct Object_1408CA670
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1408CA670_1
{
    char _unk0x00[0x5B8];
    int n5B8;                           // 0x5B8
    int n5BC;                           // 0x5BC
    char _unk0x5C0[0x40];
    UNIT* p600;                         // 0x600
    char _unk0x608[0x10];
    unsigned char n618;                 // 0x618
};
struct Object_1408CA670_2
{
    Object_1408CA670_2() = default; Object_1408CA670_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1408CA670_4
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};
struct Object_1408CA670_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x20];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x70];
};
struct Object_1408CA670_6
{
    int n00;                            // 0x00
};
struct Object_1408CA870
{
    char _unk0x00[0x600];
    void* p600;                         // 0x600
    void* p608;                         // 0x608
    char _unk0x610[0x8];
    Object_1408CA870_1* p618;           // 0x618
};
struct Object_1408CA870_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_1408CA870_2
{
    long long _unk0x00[5];
};
struct Object_1408CA870_3
{
    void* _unk0x00[2];
};
struct Object_1408CAA20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_1408CAEA0
{
    char _unk0x00[0x608];
    void* p608;                             // 0x608
};
struct Object_1408CB280
{
    char _unk0x00[0x600];
    void* p600;                             // 0x600
};
struct Object_1408CB310
{
    char _unk0x00[0x5D8];
    unsigned char n5D8;                     // 0x5D8
};
struct Object_1408CB6E0
{
    long long _unk0x00[5];
};
struct Object_1408CB6E0_1
{
    long long _unk0x00[5];
};
struct Object_1408CB6E0_2
{
    long long _unk0x00[5];
};
struct Object_1408CB6E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1408CB6E0_4
{
    long long _unk0x00[5];
};
struct Object_1408CBB30
{
    void* _unk0x00[2];
};
struct Object_1408CBB30_1
{
    char _unk0x00[0x5C0];
    int n5C0;                           // 0x5C0
};
struct Object_1408CBB30_2
{
    long long _unk0x00[5];
};
struct Object_1408CBB30_3
{
    void* _unk0x00[2];
};
struct Object_1408CBB30_4
{
    char _unk0x00[0xD1];
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x186];
};
struct Object_1408CBB30_6
{
    long long _unk0x00[5];
};
struct Object_1408CBB30_7
{
    void* _unk0x00[2];
};
struct Object_1408CBF00
{
    char _unk0x00[0x608];
    void* p608;                             // 0x608
};
struct Object_1408CBF00_inCAA20
{
    char _unk0x00[0x618];
    Object_1408CAA20 t618;                  // 0x618
};
struct Object_1408CBF00_inCAF40
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26(void*);
};
struct Object_1408CBF20
{
    char _unk0x00[0x600];
    void* p600;                             // 0x600
    char _unk0x608[0x8];
    unsigned char n610;                     // 0x610
};
struct Object_1408CBF20_1
{
    void* _unk0x00[2];
};
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    float fE4;                              // 0xE4
    float fE8;                              // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    unsigned char nF8;                      // 0xF8
    unsigned char nF9;                      // 0xF9
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x1];
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
    int n108;                               // 0x108
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x1F];
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    int n13C;                               // 0x13C
    int n140;                               // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    float f184;                             // 0x184
    float f188;                             // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
    unsigned char n19A;                     // 0x19A
    char _unk0x19B[0x1];
    int n19C;                               // 0x19C
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x3];
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    unsigned char n1AC;                     // 0x1AC
    char _unk0x1AD[0x1F];
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    unsigned char n1F4;                     // 0x1F4
    unsigned char n1F5;                     // 0x1F5
    unsigned char n1F6;                     // 0x1F6
    unsigned char n1F7;                     // 0x1F7
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x7];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    int n228;                               // 0x228
    int n22C;                               // 0x22C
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
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001408CCE60
{
    sub_00000001408CCE60(void*);   // 0x00000001408CCE60
    ~sub_00000001408CCE60();   // 0x00000001408CCEC0
    void* _unk0x00[1];
};

extern char g_0000000145CB3790[];   // 0x0000000145CB3790
extern char g_0000000145CB31EC[];   // 0x0000000145CB31EC
extern char g_0000000145CB31ED[];   // 0x0000000145CB31ED
extern char g_0000000145CB31EE[];   // 0x0000000145CB31EE
extern char g_0000000145CB31EF[];   // 0x0000000145CB31EF
extern char g_0000000145CB3204[];   // 0x0000000145CB3204
extern unsigned char g_0000000145CB3205;   // 0x0000000145CB3205
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_0000000145CB3710[];   // 0x0000000145CB3710





// 0x00000001408CA5F0
float sub_00000001408CA5F0(Object_1408CA5F0* pArg1)
{
    pArg1->p00 = g_0000000145CB3790;
    if (pArg1->p600)
        sub_00000001409F6330(pArg1->p600);
    sub_0000000140744050((S*)(&pArg1->n618));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n5D8));
    return sub_0000000140727BC0((Object_140727BC0*)pArg1);
}

// 0x00000001408CA670
void sub_00000001408CA670(Object_1408CA670_1* pArg1)
{
    unsigned char nLocal1 = ((Object_1408CA670*)GetGlobalInitParams())->n9CF;
    pArg1->p600 = (UNIT*)CreateUnit(nLocal1, 4);
    sub_0000000140A3EF00((UNIT*)pArg1->p600);
    Object_1408CA670_2 tLocal2;
    tLocal2.n00 = sub_00000001408CB310((Object_1408CB310*)pArg1);
    pArg1->p600->dwClassId = tLocal2.n00;
    (*(Object_1408CA670_4**)&pArg1->p600->uTypeData)->nA4 = 0;
    sub_0000000140910DA0(pArg1->p600, 0, 0, 0);
    ItemSetFlags(pArg1->p600, (int)0x80000000, 1);
    ((Interface_1408CA670*)(&pArg1->n618))->vf1();
    void* pLocal3 = &pArg1->n618;
    sub_00000001408CD260((Object_1408CD260*)pLocal3, 1);
    Object_1408CA670_5 tLocal4;
    sub_000000014040DB70((Object_14040DB70*)(&tLocal4));
    tLocal4.n04 = 24;
    tLocal4.n28 = 2;
    tLocal4.n2C = 2;
    void* pLocal5 = &pArg1->n618;
    sub_000000014069E570((Object_14069E570*)pLocal5, (Object_14069E570_1*)(&tLocal4));
    if (!pArg1->n5B8 && !pArg1->n5BC)
    {
        void* pLocal7;
        int nLocal6 = ((Object_1408CA670_6*)sub_000000014069E4D0(pArg1, &pLocal7))->n00;
        tLocal2.n04 = nLocal6;
        tLocal2.n08 = nLocal6;
        *(long long*)((char*)pArg1 + 1464) = *(long long*)((char*)&tLocal2 + 4);
    }
    sub_000000014088CFE0((Object_140892770*)pArg1);
}

// 0x00000001408CA870
void sub_00000001408CA870(Object_1408CA870* pArg1)
{
    void* pLocal1 = sub_00000001408CBE70(pArg1);
    if (!pLocal1)
    {
        return;
    }
    sub_000000014088DB70((Object_14088DB70*)pArg1, (UNIT*)pLocal1);
    int nLocal2 = sub_00000001408CB310((Object_1408CB310*)pArg1);
    void* pLocal3 = AdvancedStashGetItem((UNIT*)pLocal1, nLocal2);
    pArg1->p608 = pLocal3;
    if (!pLocal3)
    {
        pLocal3 = pArg1->p600;
    }
    unsigned char nLocal4 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pLocal3);
    void* pLocal5 = &pArg1->p618;
    ((void (*)(void*, unsigned char))pArg1->p618->p50)(pLocal5, nLocal4 > 0 ? true : false);
    void* pLocal6 = &pArg1->p618;
    Object_1408CA870_2 tLocal8;
    void* pLocal7 = sub_000000014376F6D0(&tLocal8, nLocal4);
    Object_1408CA870_3 tLocal9;
    ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal9);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal9);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
    ((Interface_1408CA870*)(&pArg1->p618))->vf2();
    sub_000000014088D060((D2UIWidgetStrc*)pArg1);
}

// 0x00000001408CAA20
void sub_00000001408CAA20(Object_1408CBF00* pArg1)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00((Object_1408CBF00*)((Object_1408CBF00_inCAA20*)pArg1));
    bool bLocal2 = sub_0000000140C6BB50(pLocal1);
    unsigned char nLocal3 = pLocal1 && bLocal2 ? false : true;
    UNIT* pLocal4 = (UNIT*)GetItemInCursor();
    unsigned char nLocal5 = !sub_00000001415E72B0(((Object_1408CBF00_inCAA20*)pArg1)) && !sub_00000001415E72F0((D2UIWidgetStrc*)((Object_1408CBF00_inCAA20*)pArg1)) ? false : true;
    if (nLocal3)
    {
        if (sub_0000000140336790() && nLocal5 && !pLocal4)
            sub_00000001408CBE10(((Object_1408CBF00_inCAA20*)pArg1), 0);
        else if (nLocal5 && pLocal4)
            sub_00000001408CBE10(((Object_1408CBF00_inCAA20*)pArg1), 1);
        sub_00000001408CBF20((Object_1408CBF20*)((Object_1408CBF00_inCAA20*)pArg1));
    }
    else
    {
        if (nLocal5)
        {
            if (pLocal4 && UnitGetClassEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 113) != UnitGetClassEx((UNIT*)pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 113) || (unsigned int)bLocal2 >= 99)
                sub_00000001408CBE10(((Object_1408CBF00_inCAA20*)pArg1), 0);
            else
                sub_00000001408CBE10(((Object_1408CBF00_inCAA20*)pArg1), 1);
            sub_00000001408CBB30((Object_1408CBB30_1*)((Object_1408CBF00_inCAA20*)pArg1), pLocal1);
        }
        sub_000000014088EA30(((Object_1408CBF00_inCAA20*)pArg1), pLocal1);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)((Object_1408CBF00_inCAA20*)pArg1));
    (&((Object_1408CBF00_inCAA20*)pArg1)->t618)->Slot3();
}

// 0x00000001408CABE0
void* sub_00000001408CABE0()
{
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("InventoryItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"InventoryItemWidget"), "(\"InventoryItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"InventoryItemWidget\")", "TypeDesc for base type '" "InventoryItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "itemCode", TYPE_NONE(3), 1496, nullptr, 40, -1, -1 },
        { "textBox", 4, 1560, TYPE_OF("TextBoxWidget"), 560, -1, -1 },
        { "emptyOpacity", TYPE_NONE(2), 1552, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408CCE60 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001408CAEA0
void* sub_00000001408CAEA0(Object_1408CAEA0* pArg1, void* pArg2)
{
    if (0 != 0)
        sub_00000001408CC700(pArg2);
    return pArg1->p608;
}

// 0x00000001408CAEE0
void sub_00000001408CAEE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001408CBF00((Object_1408CBF00*)pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    sub_0000000140552930((UNIT*)pLocal1, (UNIT*)pLocal2, 0);
}

// 0x00000001408CAF40
void sub_00000001408CAF40(Object_1408CBF00* pArg1, void* pArg2, unsigned char page)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00((Object_1408CBF00*)((Object_1408CBF00_inCAF40*)pArg1));
    void* pLocal2 = sub_00000001408CBE70(((Object_1408CBF00_inCAF40*)pArg1));
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    switch (Byte(page))
    {
    case Byte(0):
        sub_0000000140552930((UNIT*)pLocal1, (UNIT*)pLocal2, 1);
        break;
    case Byte(255):
        ((Object_1408CBF00_inCAF40*)pArg1)->Slot26(pArg2);
        break;
    case Byte(3):
        sub_0000000140552930((UNIT*)pLocal1, (UNIT*)pLocal2, 2);
        break;
    default:
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
        D2_ASSERT(page);
    }
    SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal1), nullptr, 0, 0, 0);
}

// 0x00000001408CB050
void sub_00000001408CB050(Object_1408CBF00* pArg1, void* pArg2, unsigned char page, unsigned char nArg4)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    switch (Byte(page))
    {
    case Byte(0):
        sub_00000001405529C0((UNIT*)pLocal1, (UNIT*)pLocal2, 1, nArg4);
        break;
    case Byte(255):
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
        D2_ASSERT(false);
        break;
    case Byte(3):
        sub_00000001405529C0((UNIT*)pLocal1, (UNIT*)pLocal2, 2, nArg4);
        break;
    default:
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
        D2_ASSERT(page);
    }
    SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal1), nullptr, 0, 0, 0);
}

// 0x00000001408CB180
void sub_00000001408CB180(Object_1408CBF00* pArg1)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    sub_0000000140552930((UNIT*)pLocal1, (UNIT*)pLocal2, 3);
    SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal1), nullptr, 0, 0, 0);
}

// 0x00000001408CB280
bool sub_00000001408CB280(Object_1408CB280* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140536350();
    return !pLocal1 || UnitGetClassEx((UNIT*)pLocal1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"), 449) == UnitGetClassEx((UNIT*)(pArg1->p600), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"), 449);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001408CB310
int sub_00000001408CB310(Object_1408CB310* pArg1)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014033EFC0(&pArg1->n5D8) <= (void*)4, "m_itemCode.size() <= 4", "item codes must be atleast 4 characters long");
    int nLocal1;
    sub_00000001408CA430(c_str(&pArg1->n5D8), &nLocal1);
    int nLocal2 = nLocal1;
    unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
    return DATATBLS_GetItemIdFromItemCode(nLocal3, nLocal2);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001408CB3B0
void sub_00000001408CB3B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001408CBE70(pArg1);
    void* pLocal2 = sub_00000001408CBF00((Object_1408CBF00*)pArg1);
    unsigned char nLocal3 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pLocal2);
    void* pLocal4 = GetItemInCursor();
    if (!pLocal4 && nLocal3)
    {
        unsigned char nLocal5 = 0;
        if (OsInputIsKeyDown(17))
        {
            if (OsInputIsKeyDown(16) && sub_0000000140746560())
            {
                ((Interface_1408CB3B0*)pArg1)->vf27(&pArg2, 3);
                nLocal5 = 1;
            }
            else
            {
                if (sub_0000000140550B90(pLocal2))
                {
                    ((Interface_1408CB3B0*)pArg1)->vf27(&pArg2, 0);
                    nLocal5 = 1;
                }
            }
        }
        else
        {
            if (OsInputIsKeyDown(16))
            {
                if (sub_0000000140746620() && sub_0000000140551C50((UNIT*)pLocal2))
                {
                    sub_00000001408CB180((Object_1408CBF00*)pArg1);
                    nLocal5 = 1;
                }
            }
            else
            {
                ((Interface_1408CB3B0*)pArg1)->vf26(&pArg2);
                nLocal5 = 1;
            }
        }
        if (!nLocal5)
        {
            SOUNDINST_PlaySound(3, 0, 0, 0, 0);
        }
        return;
    }
    if (pLocal4 && !sub_0000000140552540(UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 311)))
    {
        sub_00000001405527E0((UNIT*)pLocal4, (UNIT*)pLocal1);
        if ((unsigned int)nLocal3 < 99)
        {
            SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal4), 0, 0, 0, 0);
        }
    }
}

// 0x00000001408CB5C0
void* sub_00000001408CB5C0(Object_1408CBF00* pArg1, void* pArg2)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    unsigned char nLocal2 = sub_0000000140892660();
    bool bLocal3 = sub_0000000140C6BB50(pLocal1);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000140892460((unsigned char*)(&bLocal3), (unsigned char*)(&nLocal2));
    void* pLocal5 = GetItemInCursor();
    if (!pLocal5 && nLocal4)
    {
        unsigned char nLocal6 = 0;
        if (OsInputIsKeyDown(17))
        {
            if (OsInputIsKeyDown(16) && sub_0000000140746560())
            {
                sub_00000001408CB050(pArg1, &pArg2, 3, nLocal4);
                nLocal6 = 1;
            }
            else if (sub_0000000140550B90(pLocal1))
            {
                sub_00000001408CB050(pArg1, &pArg2, 0, nLocal4);
                nLocal6 = 1;
            }
        }
        if (!nLocal6)
            return SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
    }
}

// 0x00000001408CB6E0
void* sub_00000001408CB6E0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    Object_1408CB6E0 tLocal1;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, g_0000000145CB31EC, (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_1408CB6E0_1 tLocal3;
    unsigned char nLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, g_0000000145CB31ED, (unsigned long long)sub_0000000140335370(&nLocal4));
    unsigned char nLocal6;
    Object_1408CB6E0_2 tLocal5;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, g_0000000145CB31EE, (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7 = ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"newline"));
    unsigned char nLocal8 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pArg3);
    if (sub_0000000140550B90(pArg3))
    {
        void* pLocal9 = ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipKeyComboCtrlLC"));
        sub_00000001404109E0(&tLocal1, ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipAppenderMoveInventory")), pLocal9);
        if (nLocal8 > 1)
        {
            unsigned char nLocal10 = sub_0000000140892660();
            unsigned char nLocal11 = ((Object_1408CB6E0_3*)sub_0000000140892460(&nLocal10, &nLocal8))->n00;
            sub_000000014033DA40(&tLocal1, ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipAppenderBulkMovePostfix")), nLocal11);
        }
    }
    if (sub_0000000140551010((UNIT*)pArg3))
    {
        void* pLocal12 = ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipKeyComboCtrlShiftLC"));
        sub_00000001404109E0(&tLocal3, ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipAppenderMoveCube")), pLocal12);
        if (nLocal8 > 1)
        {
            unsigned char nLocal13 = sub_0000000140892660();
            unsigned char nLocal14 = ((Object_1408CB6E0_3*)sub_0000000140892460(&nLocal13, &nLocal8))->n00;
            sub_000000014033DA40(&tLocal3, ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipAppenderBulkMovePostfix")), nLocal14);
        }
    }
    if (sub_0000000140551C50((UNIT*)pArg3))
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal5), ((void*(*)(Object_140384160_inCB6E0))StrGetStringByKey)(Object_140384160_inCB6E0((void*)"InventoryItemTooltipAppenderEquip")));
    }
    unsigned char nLocal16;
    Object_1408CB6E0_4 tLocal15;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal15, g_0000000145CB31EF, (unsigned long long)sub_0000000140335370(&nLocal16));
    if (sub_0000000140363840(&tLocal1) > (void*)0)
    {
        sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal1));
    }
    if (sub_0000000140363840(&tLocal5) > (void*)0)
    {
        if (sub_0000000140363840(&tLocal15) > (void*)0)
        {
            sub_00000001403FEA90(&tLocal15, pLocal7);
        }
        sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal5));
    }
    if (sub_0000000140363840(&tLocal3) > (void*)0)
    {
        if (sub_0000000140363840(&tLocal15) > (void*)0)
        {
            sub_00000001403FEA90(&tLocal15, pLocal7);
        }
        sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal3));
    }
    sub_0000000140335390(pArg2, &tLocal15);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x00000001408CBB30
void sub_00000001408CBB30(Object_1408CBB30_1* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_1408CBB30 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001407279C0(pLocal2, g_0000000145CB3205);
    int nLocal5 = pArg1->n5C0;
    Object_1408CBB30_2 tLocal6;
    sub_00000001408AF790(&tLocal6, pLocal1, pLocal1, pArg2, nLocal5, 1, 1, 0, pLocal4);
    if (!sub_00000001403975D0(&tLocal6) && pArg2 && !GetItemInCursor())
    {
        Object_1408CBB30_3 tLocal7;
        sub_000000014069E3F0(pArg1, &tLocal7);
        Object_1408CBB30_4 tLocal8;
        tLocal8 = *(Object_1408CBB30_4*)g_000000014ABD0140;
        unsigned char nLocal9 = 0;
        if (UISystem::GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452380()) && !sub_0000000140336790())
        {
            Object_1408CBB30_6 tLocal10;
            sub_00000001408CB6E0(pArg1, &tLocal10, pArg2);
            if (sub_0000000140363840(&tLocal10) > (void*)0)
            {
                tLocal8.nD1 = 1;
            }
            void* pLocal11 = c_str(&tLocal10);
            Object_1408CBB30_7 tLocal12;
            tLocal12 = *(Object_1408CBB30_7*)(&tLocal7);
            Object_1408CBB30_7 tLocal13;
            tLocal13 = tLocal12;
            void* pLocal14 = c_str(&tLocal6);
            ((void(*)(void*, Object_1408CBB30_7, void*, void*))sub_000000014158FB40)(pLocal14, tLocal13, &tLocal8, pLocal11);
            nLocal9 = 1;
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
        }
        if (!nLocal9)
        {
            Object_1408CBB30_7 tLocal15;
            tLocal15 = *(Object_1408CBB30_7*)(&tLocal7);
            void* pLocal16 = c_str(&tLocal6);
            ((void(*)(void*, Object_1408CBB30_7, void*, void*))sub_000000014158FB40)(pLocal16, tLocal15, &tLocal8, g_0000000145CB3204);
        }
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
}

// 0x00000001408CBE70
void* sub_00000001408CBE70(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
    if (!BC_VERIFIED(player, "player"))
        return nullptr;
    return sub_00000001407464E0() ? UnitGetAdvancedStashPrevSeasonProxy(player) : UnitGetAdvancedStashProxy(player);
}

// 0x00000001408CBF00
void* sub_00000001408CBF00(Object_1408CBF00* pArg1)
{
    return pArg1->p608;
}

// 0x00000001408CBF20
void sub_00000001408CBF20(Object_1408CBF20* pArg1)
{
    if (pArg1->p600)
    {
        void* pLocal1;
        void* pLocal2 = &pLocal1;
        void* pLocal3 = sub_0000000140727960((Object_140727960*)pLocal2, (float*)(&pArg1->n610));
        float fLocal4 = sub_000000014069E380((Object_14069E330*)pArg1);
        Object_1408CBF20_1 tLocal5;
        Object_14041E570_1* pLocal6 = (Object_14041E570_1*)sub_000000014088E200((Interface_14088E200*)pArg1, &tLocal5, pArg1->p600);
        void* pLocal7;
        void* pLocal8 = *(void**)sub_000000014041E570(pLocal6, (Object_14041E570*)(&pLocal7));
        void* pLocal9 = pLocal8;
        void* pLocal10 = pLocal9;
        void* pLocal11 = pArg1->p600;
        sub_000000014054C890(pLocal11, pLocal10, fLocal4, pLocal3);
    }
}

// 0x00000001408CC740
void* sub_00000001408CC740(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB3790;
    sub_0000000140339830(&pArg1->n5D8);
    pArg1->p600 = nullptr;
    pArg1->p608 = nullptr;
    pArg1->f610 = 0.2f;
    void* pLocal1 = &pArg1->n618;
    Control_14064A530((Object_1415B00B0*)pLocal1, (void*)"countText", pArg1);
    return pArg1;
}

// 0x00000001408CC820
void* Control_14064A530(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB3710;
    sub_0000000140339830(&pArg1->n88);
    pArg1->nB0 = 14;
    pArg1->nB4 = 0;
    pArg1->nB8 = 12;
    pArg1->nBC = 255;
    pArg1->nC0 = 255;
    pArg1->nC4 = 255;
    pArg1->nC8 = 255;
    pArg1->nCC = 255;
    pArg1->nD0 = 255;
    pArg1->nD4 = 255;
    pArg1->nD8 = 255;
    pArg1->nDC = 0;
    pArg1->nE0 = 0;
    pArg1->fE4 = 1.0f;
    pArg1->fE8 = 1.0f;
    pArg1->nEC = 0;
    pArg1->nF0 = 0;
    pArg1->nF4 = -1;
    pArg1->nF8 = 0;
    pArg1->nF9 = 1;
    pArg1->nFA = 0;
    pArg1->nFC = 0;
    pArg1->n100 = 0;
    __stosb((unsigned char*)(&pArg1->n10C), 0, 32);
    pArg1->n104 = 0;
    pArg1->n108 = 0;
    pArg1->n12C = 0;
    pArg1->n130 = 0;
    pArg1->n134 = 0;
    pArg1->n138 = 200;
    pArg1->n13C = 0;
    pArg1->n140 = 0;
    pArg1->n144 = 0;
    pArg1->n148 = 255;
    pArg1->n14C = 0;
    pArg1->n150 = 0;
    pArg1->n154 = 0;
    pArg1->n158 = 12;
    pArg1->n15C = 255;
    pArg1->n160 = 255;
    pArg1->n164 = 255;
    pArg1->n168 = 255;
    pArg1->n16C = 255;
    pArg1->n170 = 255;
    pArg1->n174 = 255;
    pArg1->n178 = 255;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->f184 = 1.0f;
    pArg1->f188 = 1.0f;
    pArg1->n18C = 0;
    pArg1->n190 = 0;
    pArg1->n194 = -1;
    pArg1->n198 = 0;
    pArg1->n199 = 1;
    pArg1->n19A = 0;
    pArg1->n19C = 0;
    pArg1->n1A0 = 0;
    __stosb((unsigned char*)(&pArg1->n1AC), 0, 32);
    pArg1->n1A4 = 0;
    pArg1->n1A8 = 0;
    pArg1->n1CC = 0;
    pArg1->n1D0 = 0;
    pArg1->n1D4 = 0;
    pArg1->n1D8 = 200;
    pArg1->n1DC = 0;
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 0;
    pArg1->n1E8 = 255;
    pArg1->n1EC = 0;
    pArg1->n1F0 = 0;
    pArg1->n1F4 = 0;
    pArg1->n1F5 = 0;
    pArg1->n1F6 = 0;
    pArg1->n1F7 = 0;
    pArg1->n1F8 = 0;
    sub_0000000140339830(&pArg1->n200);
    pArg1->n228 = 0;
    pArg1->n22C = 0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408CD0B0, 0x00000001408CD120
