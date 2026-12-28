// Source/D2Client/UI/Widgets/VendorPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct Class_14069E3F0;
struct D2ButtonWidgetStrc;
struct D2InventoryStrc;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_14074D0F0;
struct Interface_14074D0F0_1;
struct Interface_14074D0F0_2;
struct Interface_14074D0F0_3;
struct Interface_14074D0F0_4;
struct Interface_14074D0F0_5;
struct Interface_14074D0F0_6;
struct Interface_14074D0F0_7;
struct LootFilterString;
struct Message_14074CF80;
struct MsgT_140355A80;
struct Object_140356B90;
struct Object_140533650;
struct Object_1406999A0;
struct Object_140699A10;
struct Object_1406A3D20;
struct Object_1406A3DD0;
struct Object_1406B4580;
struct Object_1406B46A0;
struct Object_1406B4850;
struct Object_14072C250;
struct Object_14072C270;
struct Object_14072C310;
struct Object_14074C8C0;
struct Object_14074C8C0_10;
struct Object_14074C8C0_1;
struct Object_14074C8C0_3;
struct Object_14074C8C0_4;
struct Object_14074C8C0_6;
struct Object_14074C8C0_7;
struct Object_14074C8C0_8;
struct Object_14074D0F0_1;
struct Object_14074D0F0_3;
struct Object_14074E3A0;
struct Object_14074F240;
struct Object_14074F420;
struct Object_14074F5A0;
struct Object_140750630;
struct Object_140750770;
struct Object_1407508C0;
struct Object_140750A40;
struct Object_140750C00;
struct Object_14088DC80_2;
struct Object_14158E890_2;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415DB1B0;
struct PropertyStore;
struct Reported;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;


struct Class_14069E3F0
{
    Object_14074C8C0_1 sub_000000014069E3F0();   // 0x000000014069E3F0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Interface_14074D0F0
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_2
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_3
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_4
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_5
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_6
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14074D0F0_7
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Message_14074CF80
{
    char a00[8];                            // 0x00
};
struct MsgT_140355A80
{
    MsgT_140355A80(Object_14074D0F0_1, Object_14074D0F0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* sub_0000000140390D80(void*);   // 0x0000000140390D80
    // iblis: differs this file has another name for it
    ~MsgT_140355A80();   // 0x0000000140356B90
    long long a[36];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14074C8C0
{
    void* _unk0x00[2];
};
struct Object_14074C8C0_1
{
    Object_14074C8C0_1() = default;
    Object_14074C8C0_1(int, int, int);
    void* _unk0x00[2];
};
struct Object_14074C8C0_10
{
    long long _unk0x00[5];
};
struct Object_14074C8C0_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14074C8C0_4
{
    long long _unk0x00[5];
};
struct Object_14074C8C0_6
{
    void* _unk0x00[2];
};
struct Object_14074C8C0_7
{
    long long _unk0x00[5];
};
struct Object_14074C8C0_8
{
    long long _unk0x00[5];
};
struct Object_14074D0F0_1
{
    Object_14074D0F0_1() = default;
    Object_14074D0F0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14074D0F0_3
{
    int n00;                            // 0x00
};
struct Object_14074E3A0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14074F240
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Object_14074F420
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3FF];
};
struct Object_14074F5A0
{
    char _unk0x00[0x16C];
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    unsigned char n16E;                     // 0x16E
};
struct Object_140750630
{
    char _unk0x00[0x100];
};
struct Object_140750770
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    unsigned char n16E;                     // 0x16E
    char _unk0x16F[0x1];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};
struct Object_1407508C0
{
    void* p00;                          // 0x00
};
struct Object_140750A40
{
    void* p00;                          // 0x00
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_0000000145C89485[];   // 0x0000000145C89485
extern char g_0000000145C89486[];   // 0x0000000145C89486
extern unsigned char g_0000000145C8948F;   // 0x0000000145C8948F
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_0000000149E8DB78[];   // 0x0000000149E8DB78
extern char g_0000000145C89E18[];   // 0x0000000145C89E18
extern char g_000000014997D530[];   // 0x000000014997D530

namespace By_4D0F0
{
Object_14074D0F0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

int sub_00000001406A2E70(char (&szTo)[20], const char* szFormat, ...);   // 0x00000001406A2E70
// iblis: differs the caller's types

static void sub_00000001407508C0(Object_1407508C0* pArg1, void* pArg2);
void sub_0000000140750A40(void*** pArg1, ...);


// 0x000000014074C8C0
void sub_000000014074C8C0(VendorPanel* pThis)
{
    void* pLocal1 = sub_000000014072BAE0(pThis, (void*)"grid");
    void* pLocal2 = sub_00000001406A2CF0(pThis, (void*)"tabs");
    if (pLocal2)
    {
        if (pLocal1)
        {
            sub_000000014072C270((Object_14072C270*)pLocal1, (unsigned char)sub_00000001406A3D20((Object_1406A3D20*)pLocal2));
        }
        void* pLocal3 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal3, (void*)0x6EC266C97AC2A9D4ULL))
        {
            sub_000000014074F240(pThis, sub_00000001406A3D20((Object_1406A3D20*)pLocal2));
            void* pLocal4 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal4, (void*)0x6EC266C97AC2A9D4ULL);
        }
    }
    void* pLocal5 = sub_00000001406994F0(pThis, (void*)"gold_amount");
    if (pLocal5)
    {
        int nLocal6 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 15, 0);
        char aLocal7[24];
        sub_00000001406A2E70(*(char(*)[0x14])aLocal7, "%u", nLocal6);
        Object_14074C8C0 tLocal8;
        sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal8)), aLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal8);
    }
    void* pLocal9 = sub_000000014072BAA0(pThis, (void*)"StashWidget");
    if (pLocal9 && (sub_00000001415E72B0(pLocal9) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal9)))
    {
        Object_14074C8C0_1 tLocal10;
        tLocal10 = ((Class_14069E3F0*)pLocal9)->sub_000000014069E3F0();
        void* pLocal11 = StrGetStringByKey(blz::string_view("stash"));
        ((void(*)(void*, Object_14074C8C0_1, void*, void*))sub_000000014158FB40)(pLocal11, tLocal10, g_000000014ABD0140, g_0000000145C89485);
    }
    void* pLocal12;
    sub_00000001407506E0(&pLocal12, pThis);
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_buy");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_sell");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_repair");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_repair_all");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_refresh");
    void* pLocal13 = sub_000000014074F3D0(pThis);
    unsigned char nLocal14 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    if (pLocal13)
    {
        void* pLocal15 = sub_0000000140699470(pThis, (void*)"button_repair_all");
        if (pLocal15)
        {
            Object_14074C8C0_4 tLocal16;
            sub_0000000140339830(&tLocal16);
            int nLocal17 = sub_000000014074F4F0(pThis);
            void* pLocal18 = StrGetStringById(0x276F);
            sub_00000001404109E0(&tLocal16, pLocal18, nLocal17);
            sub_0000000140699A10((Object_140699A10*)pLocal15, &tLocal16);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
        }
        D2MonStatsTxt* pLocal19 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal14, UnitGetClassEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 119)));
        void* pLocal20 = pLocal19 ? (void*)StrGetStringById(pLocal19->wNameStr) : (void*)g_0000000145C89486;
        void* pLocal21 = sub_00000001406994F0(pThis, (void*)"title");
        if (pLocal21)
        {
            Object_14074C8C0_6 tLocal22;
            sub_0000000140384160((Object_140384160*)((blz::string_view*)(&tLocal22)), pLocal20);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal21, &tLocal22);
        }
        if (sub_0000000140336790())
        {
            void* pLocal23 = sub_0000000140699590((void*)"ControllerOverlay");
            if (pLocal23)
            {
                sub_00000001406999A0((Object_1406999A0*)pLocal23);
                sub_00000001406B4850((Object_1406B4850*)pLocal23);
                void* pLocal25;
                void* pLocal24 = &pLocal25;
                void* pLocal26 = sub_00000001406995F0(pLocal24, g_0000000145C8948F);
                Object_14074C8C0_7 tLocal27;
                unsigned char nLocal28;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal27, pLocal20, (unsigned long long)sub_0000000140335370(&nLocal28));
                unsigned char nLocal30;
                void* pLocal29 = sub_0000000140335370(&nLocal30);
                void* pLocal31 = sub_0000000140699950(pThis);
                Object_14074C8C0_8 tLocal32;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal32, pLocal31, (unsigned long long)pLocal29);
                sub_00000001406B46A0((Object_1406B46A0*)pLocal23, &tLocal32, &tLocal27, pLocal26);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal32));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal27));
                sub_00000001406B4580((Object_1406B4580*)pLocal23, 1);
            }
        }
    }
    if (sub_0000000140336790())
    {
        sub_000000014074DF10(pThis);
    }
    Update_1415B02A0(pThis);
    if (pLocal1 && pLocal13)
    {
        if (pThis->n168 == 2)
        {
            void* pLocal33 = sub_000000014088DC80((Object_14088DC80_2*)pLocal1, 0);
            void* pLocal34 = UnitGetInventoryEx((UNIT*)pLocal13, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 152);
            void* pLocal35 = UnitGetControl(UnitGetControlIndex());
            Object_14074C8C0_10 tLocal37;
            void* pLocal36 = sub_00000001408AF540(&tLocal37, (UNIT*)pLocal35, pLocal34, (UNIT*)pLocal33);
            String_000000014005D040(sub_000000014072C250((Object_14072C250*)pLocal1), pLocal36);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal37));
        }
        void* pLocal38 = sub_000000014088DC80((Object_14088DC80_2*)pLocal1, 0);
        void* pLocal39 = sub_000000014072C250((Object_14072C250*)pLocal1);
        sub_00000001408AF330(pLocal39, (UNIT*)pLocal38, 0);
    }
}

// 0x000000014074CF80
bool sub_000000014074CF80(VendorPanel* pThis, Message_14074CF80* pMessage)
{
    switch (((unsigned long long(*)(void*))sub_0000000140699710)(pMessage->a00))
    {
    case 0x848AC00BE8656082:
        return sub_000000014074E3A0(pThis, (Object_14074E3A0*)pMessage);
    case 0x4AE067C6248B6042:
        return ((bool(*)(void*, void*))sub_000000014074E6D0)(pThis, pMessage);
    default:
        return OnMessage(pThis, pMessage);
    }
}

// 0x000000014074D0F0
void sub_000000014074D0F0(VendorPanel* pThis)
{
    void* pLocal1 = sub_000000014074F3D0(pThis);
    if (pLocal1)
    {
        if (sub_00000001404B92D0())
        {
            pThis->n168 = 2;
        }
        else
        {
            switch ((int)(short)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 187))
            {
            case 154:
            case 178:
            case 253:
            case 257:
            case 511:
                pThis->n168 = 1;
                break;
            case 147:
            case 148:
            case 177:
            case 199:
            case 202:
            case 252:
            case 254:
            case 255:
            case 405:
            case 512:
            case 513:
                pThis->n168 = 0;
                break;
            default:
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
                BC_ASSERT_SAY(false, (&c0 = *(Object_140750A40*)(&pLocal1)), "false", "\"Unexpected NPC vendor class %d\"", unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)(&c0)->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 210); return sub_0000000140750350(&record, (void*)"Unexpected NPC vendor class %d", &nLocal1););
            }
        }
        void* pLocal2 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"tabs");
        if (pLocal2)
        {
            ((Interface_14074D0F0*)pLocal2)->vf9(pThis->n168 != 2 ? true : false);
            ((Interface_14074D0F0*)pLocal2)->vf10(pThis->n168 != 2 ? true : false);
        }
        void* pLocal3 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"button_blank");
        if (pLocal3)
        {
            ((Interface_14074D0F0_1*)pLocal3)->vf9(pThis->n168 != 1 ? true : false);
            ((Interface_14074D0F0_1*)pLocal3)->vf10(pThis->n168 != 1 ? true : false);
        }
        void* pLocal4 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"button_refresh");
        if (pLocal4)
        {
            ((Interface_14074D0F0_2*)pLocal4)->vf9(pThis->n168 == 2 ? true : false);
            ((Interface_14074D0F0_2*)pLocal4)->vf10(pThis->n168 == 2 ? true : false);
        }
        void* pLocal5 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"button_repair");
        if (pLocal5)
        {
            ((Interface_14074D0F0_3*)pLocal5)->vf9(pThis->n168 == 1 ? true : false);
            ((Interface_14074D0F0_3*)pLocal5)->vf10(pThis->n168 == 1 ? true : false);
        }
        void* pLocal6 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"button_repair_all");
        if (pLocal6)
        {
            ((Interface_14074D0F0_4*)pLocal6)->vf9(pThis->n168 == 1 ? true : false);
            ((Interface_14074D0F0_4*)pLocal6)->vf10(pThis->n168 == 1 ? true : false);
        }
        void* pLocal7 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"button_close");
        if (pLocal7)
        {
            ((Interface_14074D0F0_5*)pLocal7)->vf9(pThis->n168 != 1 ? true : false);
            ((Interface_14074D0F0_5*)pLocal7)->vf10(pThis->n168 != 1 ? true : false);
        }
        void* pLocal8 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"background_repair");
        if (pLocal8)
        {
            ((Interface_14074D0F0_6*)pLocal8)->vf9(pThis->n168 == 1 ? true : false);
            ((Interface_14074D0F0_6*)pLocal8)->vf10(pThis->n168 == 1 ? true : false);
            void* pLocal9 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pThis, (void*)"background");
            if (pLocal9)
            {
                ((Interface_14074D0F0_7*)pLocal9)->vf9(pThis->n168 != 1 ? true : false);
                ((Interface_14074D0F0_7*)pLocal9)->vf10(pThis->n168 != 1 ? true : false);
            }
        }
        switch ((unsigned int)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 267))
        {
        case 154:
        case 511:
            sub_000000014074F240(pThis, 1);
            break;
        case 148:
        case 177:
        case 178:
        case 202:
        case 252:
        case 253:
        case 255:
        case 257:
        case 405:
        case 513:
            sub_000000014074F240(pThis, 3);
            break;
        case 147:
        case 512:
        default:
            sub_000000014074F240(pThis, 0);
        }
    }
    void* pLocal10 = sub_000000014072BAE0(pThis, (void*)"grid");
    if (pLocal10)
    {
        sub_0000000140750C00((Object_140750C00*)pLocal10, pThis->n168 != 2 ? true : false);
    }
    void* pLocal11 = UnitGetControl(UnitGetControlIndex());
    void* pLocal12 = pLocal1;
    sub_000000014074E310(pThis, pLocal12, pLocal11);
    ((void(*)(int, unsigned char))sub_00000001404035B0)(1, 0);
    if (sub_0000000140336790())
    {
        UISystem::Broadcast((Object_14158E890_2*)MsgT_140355A80(By_4D0F0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_4D0F0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"ControllerOverlay"));
        void* pLocal15 = sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal15)
        {
            sub_00000001406999A0((Object_1406999A0*)pLocal15);
            sub_00000001406B4850((Object_1406B4850*)pLocal15);
            sub_00000001406B4580((Object_1406B4580*)pLocal15, 11);
            sub_00000001406B4580((Object_1406B4580*)pLocal15, 1);
        }
        sub_000000014074DF10(pThis);
        sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
    }
    if (sub_00000001406A37A0(g_0000000149E8DB78))
    {
        sub_000000014074F240(pThis, ((Object_14074D0F0_3*)sub_00000001406A3800(g_0000000149E8DB78))->n00);
        sub_0000000140450F60(g_0000000149E8DB78);
    }
    OnOpened(pThis);
}

// 0x000000014074DBB0
void sub_000000014074DBB0(VendorPanel* pThis)
{
    sub_0000000140450F60(g_0000000149E8DB78);
    sub_000000014074E310(pThis, nullptr, nullptr);
    sub_000000014074F5A0(pThis, 1);
    CURSOR_SetCursorItemState(INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"), 335))));
    sub_00000001404B8150();
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("PlayerInventoryPanelMessage", 27), D2UINameStrc("Close", 5)));
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pThis);
        sub_000000014074E2D0(pThis);
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal2);
    }
    OnClosed(pThis);
}

// 0x000000014074DE30
void sub_000000014074DE30(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (pArg3)
    {
        if (sub_00000001404B81F0(pArg2, pArg3, nArg4, !OsInputIsKeyDown(16) && !nArg6 ? false : true, nArg5, 0))
        {
            if (!nArg5)
            {
                PropertyStore* pLocal2 = UISystem::GetPropertyStore();
                int nLocal3 = 4;
                sub_00000001404C5F30(pLocal2, (void*)-8967185856902753998LL, &nLocal3);
            }
            if (sub_0000000140336790())
                sub_0000000140536DD0(0);
            CURSOR_SetCursorItemState(nullptr);
        }
    }
}

// 0x000000014074DF10
void sub_000000014074DF10(VendorPanel* pThis)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014158F7B0(1);
        bool bLocal3 = pLocal2 && sub_00000001415B5DE0(pLocal2);
        bool bLocal4 = sub_00000001415B5DE0(pThis) || bLocal3;
        if (bLocal4 && pThis->n168 == 1 && !GetItemInCursor())
        {
            LootFilterString tLocal5;
            sub_0000000140339830(&tLocal5);
            void* pLocal6 = StrGetStringByKey(blz::string_view("strrepairallequip"));
            void* pLocal7 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            void* pLocal8 = pLocal7 && (unsigned long long)sub_000000014088DBF0((Object_14088DBF0*)pLocal7) == (unsigned long long)UnitGetControl(UnitGetControlIndex()) ? sub_000000014088DC80((Object_14088DC80_2*)pLocal7, nullptr) : nullptr;
            if (pLocal8 && sub_000000014074F420(pThis, sub_000000014088DC80((Object_14088DC80_2*)pLocal7, nullptr), 0) && bLocal3)
                sub_0000000140387B90(&tLocal5, StrGetStringByKey(blz::string_view("NPCRepairItems")));
            if (sub_000000014074F4F0(pThis) > 0)
            {
                if (sub_00000001403975D0(&tLocal5))
                    sub_000000014033DA40(&tLocal5, StrGetStringByKey(blz::string_view("ControllerPromptHoldFormatStringStandalone")), pLocal6);
                else
                    sub_000000014033DA40(&tLocal5, StrGetStringByKey(blz::string_view("ControllerPromptHoldFormatString")), pLocal6);
            }
            if (sub_00000001403975D0(&tLocal5))
                sub_00000001415DE6A0(pLocal1, 3);
            else
                sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal5));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
            return;
        }
        if (bLocal4 && pThis->n168 == 2)
        {
            StringView_1406013D0 tLocal9;
            unsigned char nLocal10;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal9, (void const*)StrGetStringByKey(blz::string_view("refresh")), (unsigned long long)sub_0000000140335370(&nLocal10));
            sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal9));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 3);
    }
}

// 0x000000014074E2D0
void sub_000000014074E2D0(VendorPanel* pThis)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
        sub_00000001415DE6A0(pLocal1, 3);
}

// 0x000000014074E310
void sub_000000014074E310(VendorPanel* pThis, void* pArg2, void* pArg3)
{
    Object_14072C310* pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pThis, (void*)"grid");
    if (pLocal1)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal1, (UNIT*)pArg2);
        sub_000000014072C310(pLocal1, pArg3);
        Object_1406A3D20* pLocal2 = (Object_1406A3D20*)sub_00000001406A2CF0(pThis, (void*)"tabs");
        if (pLocal2)
            sub_000000014072C270((Object_14072C270*)pLocal1, sub_00000001406A3D20(pLocal2));
    }
}

// 0x000000014074E3A0
bool sub_000000014074E3A0(VendorPanel* pThis, Object_14074E3A0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 1615177193989834667:
    {
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pThis, 0);
        void* pLocal1 = UISystem::GetPropertyStore();
        int nLocal2 = 1;
        sub_00000001404C5F30(pLocal1, (void*)0x838E27F92C679132ULL, &nLocal2);
        sub_0000000140536180(3, 0);
        void* pLocal3 = sub_0000000140699470(pThis, (void*)"button_buy");
        if (pLocal3)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal3);
            pThis->n16C = 1;
        }
        break;
    }
    case 6315981976238442853:
    {
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pThis, 0);
        void* pLocal4 = UISystem::GetPropertyStore();
        int nLocal5 = 2;
        sub_00000001404C5F30(pLocal4, (void*)0x838E27F92C679132ULL, &nLocal5);
        sub_0000000140536180(4, 0);
        void* pLocal6 = sub_0000000140699470(pThis, (void*)"button_sell");
        if (pLocal6)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal6);
            pThis->n16D = 1;
        }
        break;
    }
    case 2358437193313989428:
    {
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pThis, 0);
        void* pLocal7 = UISystem::GetPropertyStore();
        int nLocal8 = 3;
        sub_00000001404C5F30(pLocal7, (void*)0x838E27F92C679132ULL, &nLocal8);
        sub_0000000140536180(1, 0);
        void* pLocal9 = sub_0000000140699470(pThis, (void*)"button_repair");
        if (pLocal9)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal9);
            pThis->n16E = 1;
        }
        break;
    }
    case 6233208797303488559:
        return ((bool(*)(void*, void*, int, unsigned char, int, unsigned char))sub_00000001404B81F0)(UnitGetControl(UnitGetControlIndex()), 0, 1, OsInputIsKeyDown(16) ? true : false, 1, 1);
    case 1772739622393573407:
        return ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pThis, 0);
    case 6810094627750038563:
        sub_00000001404035E0(11, 0);
        return sub_000000014158F900();
    case -5212328017125245777:
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pThis, 0);
        return sub_00000001404B96A0();
    default:
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown vendor panel message %ul\"", sub_00000001407504B0, "Unknown vendor panel message %ul", &c0.n88);
    }
}

typedef bool (*Fn_14074E6D0)(void*, void*);
struct D2ClientGlobalsStrc;
struct D2ItemsTxt_in4E6D0;
struct Object_14074E6D0;
struct Object_14074E6D0_2;
struct Object_14074E6D0_3;
struct Object_14074F5A0_in4E6D0;
struct Object_1409F4B40;
struct Unk_14010F420_UI;
struct Object_14074E6D0_3
{
    char _unk0x00[0x40];
    Fn_14074E6D0 p40;                       // 0x40
};
struct Object_14074E6D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14074E6D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14074E6D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Object_14074F5A0_in4E6D0
{
    Object_14074E6D0_3* p00;                // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};
struct D2ItemsTxt_in4E6D0
{
    char _unk0x00[0x1B5];
    unsigned char bBuyStack;            // 0x1B5
};
bool empty(void*);   // 0x00000001403975D0

void* get(void*);   // 0x0000000140699710
void sub_000000014074DE30(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014074DE30
bool sub_000000014074EF90(Object_14074F5A0_in4E6D0*, int);   // 0x000000014074EF90
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
bool sub_000000014074F420(void*, void*, int);   // 0x000000014074F420
int sub_000000014074F4F0(void*);   // 0x000000014074F4F0
void sub_000000014074F5A0(Object_14074F5A0_in4E6D0*, unsigned char);   // 0x000000014074F5A0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
// iblis: differs its types are the ones of the function below

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40


void OnMessage(Widget*, void*);   // 0x00000001415B04B0
struct Interface_14074E6D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void* pArg1);
};

// 0x000000014074E6D0
void sub_000000014074E6D0(Object_14074F5A0_in4E6D0* pArg1, Object_14074E6D0_1* pArg2)
{
    Object_14074E6D0* pLocal1 = (Object_14074E6D0*)sub_0000000140699530(pArg2);
    Unk_14010F420_UI* pLocal2 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
    int nLocal3 = sub_00000001404C5AB0(pLocal2, (void*)-8967185856902753998LL);
    bool bLocal4 = false;
    unsigned char nLocal5 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    void* pLocal6;
    Fn_14074E6D0 pLocal7;
    Object_14074E6D0_2 tLocal8;
    int nLocal9;
    switch ((unsigned long long)get(&pArg2->n88))
    {
    case 0xBDF8DAFF2E44666FULL:
        if (((Interface_14074E6D0*)pArg1)->vf8((tLocal8.n00 = pLocal1->n04, tLocal8.n04 = pLocal1->n08, (void*)*(long long*)&tLocal8)))
            bLocal4 = sub_000000014074EF90(pArg1, 0);
        break;
    case 0x2D5172CAC7C938CULL:
        pLocal6 = (void*)INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 524));
        if (!pLocal6)
        {
            if (nLocal3 == 0 || nLocal3 == 1)
            {
                void* pLocal10 = sub_000000014072BAE0(pArg1, (void*)"grid");
                void* pLocal11 = sub_000000014074F3D0(pArg1);
                if (pLocal11 && pLocal10 && sub_00000001415E72B0(pLocal10) && sub_000000014088DC80(pLocal10, nullptr))
                {
                    sub_000000014074DE30(pArg1, pLocal11, sub_000000014088DC80(pLocal10, nullptr), 0, 1, 0);
                    bLocal4 = true;
                }
                else if (nLocal3 != 0)
                {
                    sub_000000014074F5A0(pArg1, 0);
                    bLocal4 = true;
                }
            }
            else if (nLocal3 == 2 || nLocal3 == 3)
            {
                sub_000000014074F5A0(pArg1, 0);
                bLocal4 = true;
            }
        }
        else
        {
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
            BC_ASSERT_TEXT(nLocal3 == 0, "state == State::Idle", "Player has an item in the cursor, and the vendor state is not idle.");
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            switch (pLocal1->n10)
            {
            case 0:
                if (sub_00000001415B5DE0(pArg1))
                    bLocal4 = sub_000000014074EF90(pArg1, pLocal1->n19 ? 2 : 1);
                break;
            case 1:
                if (sub_00000001415B5DE0(pArg1) && pArg1->n168 == 0 && pLocal1->n19)
                {
                    D2UIWidgetStrc* pLocal12 = (D2UIWidgetStrc*)sub_000000014072BAE0(pArg1, (void*)"grid");
                    void* pLocal13 = sub_000000014074F3D0(pArg1);
                    UNIT* pLocal14 = sub_00000001415E72F0(pLocal12) ? (UNIT*)sub_000000014088DC80(pLocal12, nullptr) : nullptr;
                    if (pLocal13 && pLocal14)
                    {
                        D2ItemsTxt_in4E6D0* pLocal15 = (D2ItemsTxt_in4E6D0*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx(pLocal14, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 578));
                        int nLocal16;
                        bool bLocal17;
                        if (pLocal15 && pLocal15->bBuyStack && (nLocal16 = (short)sub_00000001404B9340(), (bLocal17 = sub_000000014036AEC0(), sub_0000000140A72B50(nLocal5, bLocal17, nLocal16, pLocal14))) && sub_000000014074F420(pArg1, pLocal14, 1))
                        {
                            Unk_14010F420_UI* pLocal18 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
                            int nLocal19 = 1;
                            sub_00000001404C5F30(pLocal18, (void*)-8967185856902753998LL, &nLocal19);
                            sub_000000014074DE30(pArg1, pLocal13, pLocal14, 0, 1, 1);
                            bLocal4 = true;
                        }
                    }
                }
                break;
            case 5:
                sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
                bLocal4 = true;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(11, 0);
                    bLocal4 = true;
                }
                break;
            case 3:
                if (pArg1->n168 == 1 && !GetItemInCursor())
                {
                    UNIT* pLocal20 = UnitGetControl(UnitGetControlIndex());
                    if (pLocal1->n19)
                    {
                        if (sub_000000014074F4F0(pArg1) > 0)
                        {
                            void* pLocal21 = sub_000000014158F7B0(1);
                            if ((sub_00000001415B5DE0(pArg1) || pLocal21 && sub_00000001415B5DE0(pLocal21)) && sub_00000001404B81F0(pLocal20, nullptr, 1, 0, 0, 1))
                            {
                                sub_0000000140536DD0(0);
                                bLocal4 = true;
                            }
                        }
                    }
                    else
                    {
                        Object_14088DBF0* pLocal22 = (Object_14088DBF0*)sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
                        void* pLocal23 = pLocal22 && (void*)sub_000000014088DBF0(pLocal22) == (void*)pLocal20 ? sub_000000014088DC80(pLocal22, nullptr) : nullptr;
                        if (pLocal23 && sub_000000014074F420(pArg1, pLocal23, 0))
                        {
                            Unk_14010F420_UI* pLocal24 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
                            int nLocal25 = 3;
                            sub_00000001404C5F30(pLocal24, (void*)-8967185856902753998LL, &nLocal25);
                            sub_000000014074DE30(pArg1, pLocal20, pLocal23, 1, 0, 0);
                            bLocal4 = true;
                        }
                    }
                    break;
                }
                if (pArg1->n168 == 2 && sub_00000001415B5DE0(pArg1))
                {
                    bool bLocal26 = sub_000000014158F0F0();
                    bool bLocal27 = UISystem::GetRenderingToHD();
                    if (!empty(&pArg1->n170) && bLocal27 && !bLocal26)
                        sub_00000001406014D0(c_str(&pArg1->n170), nullptr, 0, 0);
                    else if (!empty(&pArg1->n198) && (bLocal26 || !bLocal27))
                        sub_00000001406014D0(c_str(&pArg1->n198), nullptr, 0, 0);
                    sub_000000014074F5A0(pArg1, 0);
                    ((void(*)())sub_00000001404B96A0)();
                    bLocal4 = true;
                }
            }
        }
        break;
    case 0x4969A1819CF7201AULL:
        nLocal9 = *(int*)sub_0000000140699560(pArg2);
        if (nLocal9 == 59 || sub_00000001404D5100(nLocal9))
            sub_00000001404035E0(11, 0);
    }
    if (bLocal4)
    {
        ((void(*)())sub_000000014158F900)();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}

// 0x000000014074EF90
bool sub_000000014074EF90(VendorPanel* pThis, int nArg2)
{
    bool bLocal1 = false;
    PropertyStore* pLocal2 = UISystem::GetPropertyStore();
    int nLocal3 = sub_00000001404C5AB0(pLocal2, (void*)-8967185856902753998LL);
    D2UIWidgetStrc* pLocal4 = (D2UIWidgetStrc*)sub_000000014072BAE0(pThis, (void*)"grid");
    void* pLocal5 = sub_000000014074F3D0(pThis);
    bool bLocal6 = false;
    switch (nArg2)
    {
    case 0:
        bLocal6 = sub_00000001415E72B0(pLocal4);
        break;
    case 1:
    case 2:
        bLocal6 = sub_00000001415E72F0(pLocal4);
    }
    if (pLocal5 && pLocal4 && bLocal6)
    {
        if (sub_0000000140536D40() != 5)
        {
            void* pLocal7 = sub_0000000140536350();
            if (pLocal7)
            {
                if (sub_000000014074F420(pThis, pLocal7, 1))
                    sub_000000014074DE30(pThis, pLocal5, pLocal7, 1, 1, 0);
            }
            else if (nLocal3 == 0 || nLocal3 == 1)
                sub_000000014074DE30(pThis, pLocal5, sub_000000014088DC80((Object_14088DC80_2*)pLocal4, nullptr), 0, nArg2 == 2 ? true : false, 0);
        }
        bLocal1 = true;
    }
    else if (nLocal3 != 0 && nArg2 == 0)
    {
        void* pLocal8 = sub_0000000140699470(pThis, (void*)"button_buy");
        void* pLocal9 = sub_0000000140699470(pThis, (void*)"button_sell");
        void* pLocal10 = sub_0000000140699470(pThis, (void*)"button_repair");
        if (pLocal8 && sub_00000001415E72B0(pLocal8))
        {
            if (nLocal3 == 1)
            {
                sub_000000014074F5A0(pThis, 0);
                bLocal1 = true;
            }
        }
        else if (pLocal9 && sub_00000001415E72B0(pLocal9))
        {
            if (nLocal3 == 2)
            {
                sub_000000014074F5A0(pThis, 0);
                bLocal1 = true;
            }
        }
        else if (pLocal10 && sub_00000001415E72B0(pLocal10) && nLocal3 == 3)
        {
            sub_000000014074F5A0(pThis, 0);
            bLocal1 = true;
        }
    }
    return bLocal1;
}

// 0x000000014074F240
void sub_000000014074F240(VendorPanel* pThis, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014074F3D0(pThis);
    if (!pLocal1)
        return;
    Object_1406A3DD0* pLocal2 = (Object_1406A3DD0*)sub_00000001406A2CF0(pThis, (void*)"tabs");
    if (pLocal2)
    {
        UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"), 779));
        Object_14074F240 tLocal4 = {};
        while (pLocal3)
        {
            int nLocal5 = ItemGetInvPage((UNIT*)INVENTORY_UnitIsItem(pLocal3));
            if (nLocal5 < 5)
                ++tLocal4.an00[nLocal5];
            pLocal3 = (UNIT*)ItemGetNextItem(pLocal3);
        }
        for (int nLocal6 = 0; nLocal6 < sub_00000001406A3DD0(pLocal2); ++nLocal6)
        {
            sub_00000001415EB530(pLocal2, nLocal6, tLocal4.an00[nLocal6] > 0 ? true : false);
        }
        sub_00000001415EB2B0(pLocal2, nArg2 >= sub_00000001406A3DD0(pLocal2) ? 0 : nArg2, 0);
    }
}

// 0x000000014074F3D0
void* sub_000000014074F3D0(VendorPanel* pThis)
{
    void* pLocal1 = 0;
    int nLocal2;
    if (sub_00000001404BA380(&nLocal2))
    {
        pLocal1 = UnitGetFromId(nLocal2, 1);
    }
    return pLocal1;
}

// 0x000000014074F420
bool sub_000000014074F420(VendorPanel* pThis, void* pArg2, int nArg3)
{
    Object_14074F420 tLocal1 = {};
    void* pLocal2;
    return pArg2 && sub_00000001404B8890(pArg2, 1, &pLocal2, &tLocal1, nArg3 == 0) && tLocal1.ac00[0];
}

// 0x000000014074F4F0
int sub_000000014074F4F0(VendorPanel* pThis)
{
    void* pLocal1 = sub_000000014074F3D0(pThis);
    int nLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001404BA630();
        int nLocal4 = sub_000000014036AEC0();
        int nLocal5 = UnitGetClassEx((UNIT*)pLocal1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"), 824);
        UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
        nLocal2 = sub_0000000140A4A900(nullptr, pLocal6, nLocal5, nLocal4, pLocal3, nullptr);
    }
    else
        nLocal2 = 0;
    return nLocal2;
}

// 0x000000014074F5A0
void sub_000000014074F5A0(VendorPanel* pThis, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140699470(pThis, (void*)"button_buy");
    void* pLocal2 = sub_0000000140699470(pThis, (void*)"button_sell");
    void* pLocal3 = sub_0000000140699470(pThis, (void*)"button_repair");
    if (pThis->n16C && pLocal1)
    {
        sub_00000001415DB1B0(pLocal1);
        pThis->n16C = 0;
    }
    if (pThis->n16D && pLocal2)
    {
        sub_00000001415DB1B0(pLocal2);
        pThis->n16D = 0;
    }
    if (pThis->n16E && pLocal3)
    {
        sub_00000001415DB1B0(pLocal3);
        pThis->n16E = 0;
    }
    PropertyStore* pLocal4 = UISystem::GetPropertyStore();
    int nLocal5 = 0;
    sub_00000001404C5F30(pLocal4, (void*)-8967185856902753998LL, &nLocal5);
    D2InventoryStrc* pLocal6 = UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"), 851);
    CURSOR_SetCursorItemState(INVENTORYGetHandItem(pLocal6));
    if (sub_0000000140336790() && !nArg2)
        sub_0000000140536DD0(1);
}

// 0x0000000140750600
void* sub_0000000140750600(unsigned short nArg1, void* pArg2)
{
    return sub_0000000140750B70(nArg1, pArg2);
}

// 0x0000000140750630
void sub_0000000140750630(void* pArg1, void* pArg2, unsigned short nArg3)
{
    Object_140750630 tLocal1;
    sub_00000001437777D0(&tLocal1, (void*)256, nArg3);
    _bcEnumToDebugString(pArg1, pArg2, &tLocal1, sub_0000000140750600(nArg3, (void*)"{?}"));
}

// 0x0000000140750770
void* sub_0000000140750770(VendorPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145C89E18;
    pThis->n168 = 0;
    pThis->n16C = 0;
    pThis->n16D = 0;
    pThis->n16E = 0;
    sub_0000000140339830(&pThis->m_controllerGambleRefreshSoundHD.pData);
    sub_0000000140339830(&pThis->m_controllerGambleRefreshSoundSD.pData);
    return (Object_140750770*)pThis;
}

// 0x00000001407508C0
static void sub_00000001407508C0(Object_1407508C0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000140699470(pLocal1, pArg2);
    if (pLocal2)
    {
        if (INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 88)))
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
            return;
        }
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
    }
}

// 0x0000000140750A40
void sub_0000000140750A40(void*** pArg1, ...)
{
    short nLocal1 = UnitGetClassEx((UNIT*)(**pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"), 210);
    sub_0000000140750350(g_000000014997D530, (void*)"Unexpected NPC vendor class %d", &nLocal1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140750AB0
