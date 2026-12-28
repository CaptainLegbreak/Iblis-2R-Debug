// Source/D2Client/UI/Widgets/VendorPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Buffer;
struct Class_14069E3F0;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2InventoryStrc;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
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
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160_in4C8C0;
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
struct Object_14074C8C0_9;
struct Object_14074D0F0;
struct Object_14074D0F0_1;
struct Object_14074D0F0_2;
struct Object_14074D0F0_3;
struct Object_14074DF10;
struct Object_14074E3A0;
struct Object_14074E3A0_1;
struct Object_14074F240;
struct Object_14074F420;
struct Object_14074F5A0;
struct Object_140750630;
struct Object_140750770;
struct Object_1407508C0;
struct Object_140750A40;
struct Object_140750C00;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14158E890_2;
struct Object_1415B02A0_1;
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
struct Object_140384160_in4C8C0
{
    Object_140384160_in4C8C0(void*);   // 0x0000000140384160
    Object_140384160_in4C8C0(const Object_140384160_in4C8C0&);
    void* _unk0x00[2];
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
struct Object_14074C8C0_9
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
};
struct Object_14074D0F0
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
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
struct Object_14074DF10
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_14074E3A0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14074E3A0_1
{
    char _unk0x00[0x16C];
    unsigned char n16C;                 // 0x16C
    unsigned char n16D;                 // 0x16D
    unsigned char n16E;                 // 0x16E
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
void sub_000000014074C8C0(Object_14074C8C0_9* pArg1)
{
    void* pLocal1 = sub_000000014072BAE0(pArg1, (void*)"grid");
    void* pLocal2 = sub_00000001406A2CF0(pArg1, (void*)"tabs");
    if (pLocal2)
    {
        if (pLocal1)
        {
            sub_000000014072C270((Object_14072C270*)pLocal1, (unsigned char)sub_00000001406A3D20((Object_1406A3D20*)pLocal2));
        }
        void* pLocal3 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal3, (void*)0x6EC266C97AC2A9D4ULL))
        {
            sub_000000014074F240(pArg1, sub_00000001406A3D20((Object_1406A3D20*)pLocal2));
            void* pLocal4 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal4, (void*)0x6EC266C97AC2A9D4ULL);
        }
    }
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"gold_amount");
    if (pLocal5)
    {
        int nLocal6 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 15, 0);
        char aLocal7[24];
        sub_00000001406A2E70(*(char(*)[0x14])aLocal7, "%u", nLocal6);
        Object_14074C8C0 tLocal8;
        sub_0000000140384160((Object_140384160*)((Object_140384160_in4C8C0*)(&tLocal8)), aLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal8);
    }
    void* pLocal9 = sub_000000014072BAA0(pArg1, (void*)"StashWidget");
    if (pLocal9 && (sub_00000001415E72B0(pLocal9) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal9)))
    {
        Object_14074C8C0_1 tLocal10;
        tLocal10 = ((Class_14069E3F0*)pLocal9)->sub_000000014069E3F0();
        void* pLocal11 = ((void*(*)(Object_140384160_in4C8C0))StrGetStringByKey)(Object_140384160_in4C8C0((void*)"stash"));
        ((void(*)(void*, Object_14074C8C0_1, void*, void*))sub_000000014158FB40)(pLocal11, tLocal10, g_000000014ABD0140, g_0000000145C89485);
    }
    void* pLocal12;
    sub_00000001407506E0(&pLocal12, pArg1);
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_buy");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_sell");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_repair");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_repair_all");
    sub_00000001407508C0((Object_1407508C0*)(&pLocal12), (void*)"button_refresh");
    void* pLocal13 = sub_000000014074F3D0(pArg1);
    unsigned char nLocal14 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14074C8C0_3*)GetGlobalInitParams())->n9CF;
    if (pLocal13)
    {
        void* pLocal15 = sub_0000000140699470(pArg1, (void*)"button_repair_all");
        if (pLocal15)
        {
            Object_14074C8C0_4 tLocal16;
            sub_0000000140339830(&tLocal16);
            int nLocal17 = sub_000000014074F4F0(pArg1);
            void* pLocal18 = StrGetStringById(0x276F);
            sub_00000001404109E0(&tLocal16, pLocal18, nLocal17);
            sub_0000000140699A10((Object_140699A10*)pLocal15, &tLocal16);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
        }
        D2MonStatsTxt* pLocal19 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal14, UnitGetClassEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 119)));
        void* pLocal20 = pLocal19 ? (void*)StrGetStringById(pLocal19->wNameStr) : (void*)g_0000000145C89486;
        void* pLocal21 = sub_00000001406994F0(pArg1, (void*)"title");
        if (pLocal21)
        {
            Object_14074C8C0_6 tLocal22;
            sub_0000000140384160((Object_140384160*)((Object_140384160_in4C8C0*)(&tLocal22)), pLocal20);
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
                void* pLocal31 = sub_0000000140699950(pArg1);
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
        sub_000000014074DF10((Object_14074DF10*)pArg1);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    if (pLocal1 && pLocal13)
    {
        if (pArg1->n168 == 2)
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
bool sub_000000014074CF80(void* pThis, Message_14074CF80* pMessage)
{
    switch (((unsigned long long(*)(void*))sub_0000000140699710)(pMessage->a00))
    {
    case 0x848AC00BE8656082:
        return sub_000000014074E3A0((Object_14074E3A0_1*)pThis, (Object_14074E3A0*)pMessage);
    case 0x4AE067C6248B6042:
        return ((bool(*)(void*, void*))sub_000000014074E6D0)(pThis, pMessage);
    default:
        return OnMessage(pThis, pMessage);
    }
}

// 0x000000014074D0F0
void sub_000000014074D0F0(Object_14074D0F0* pArg1)
{
    void* pLocal1 = sub_000000014074F3D0(pArg1);
    if (pLocal1)
    {
        if (sub_00000001404B92D0())
        {
            pArg1->n168 = 2;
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
                pArg1->n168 = 1;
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
                pArg1->n168 = 0;
                break;
            default:
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
                BC_ASSERT_SAY(false, (&c0 = *(Object_140750A40*)(&pLocal1)), "false", "\"Unexpected NPC vendor class %d\"", unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)(&c0)->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 210); return sub_0000000140750350(&site, (void*)"Unexpected NPC vendor class %d", &nLocal1););
            }
        }
        void* pLocal2 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"tabs");
        if (pLocal2)
        {
            ((Interface_14074D0F0*)pLocal2)->vf9(pArg1->n168 != 2 ? true : false);
            ((Interface_14074D0F0*)pLocal2)->vf10(pArg1->n168 != 2 ? true : false);
        }
        void* pLocal3 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"button_blank");
        if (pLocal3)
        {
            ((Interface_14074D0F0_1*)pLocal3)->vf9(pArg1->n168 != 1 ? true : false);
            ((Interface_14074D0F0_1*)pLocal3)->vf10(pArg1->n168 != 1 ? true : false);
        }
        void* pLocal4 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"button_refresh");
        if (pLocal4)
        {
            ((Interface_14074D0F0_2*)pLocal4)->vf9(pArg1->n168 == 2 ? true : false);
            ((Interface_14074D0F0_2*)pLocal4)->vf10(pArg1->n168 == 2 ? true : false);
        }
        void* pLocal5 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"button_repair");
        if (pLocal5)
        {
            ((Interface_14074D0F0_3*)pLocal5)->vf9(pArg1->n168 == 1 ? true : false);
            ((Interface_14074D0F0_3*)pLocal5)->vf10(pArg1->n168 == 1 ? true : false);
        }
        void* pLocal6 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"button_repair_all");
        if (pLocal6)
        {
            ((Interface_14074D0F0_4*)pLocal6)->vf9(pArg1->n168 == 1 ? true : false);
            ((Interface_14074D0F0_4*)pLocal6)->vf10(pArg1->n168 == 1 ? true : false);
        }
        void* pLocal7 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"button_close");
        if (pLocal7)
        {
            ((Interface_14074D0F0_5*)pLocal7)->vf9(pArg1->n168 != 1 ? true : false);
            ((Interface_14074D0F0_5*)pLocal7)->vf10(pArg1->n168 != 1 ? true : false);
        }
        void* pLocal8 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"background_repair");
        if (pLocal8)
        {
            ((Interface_14074D0F0_6*)pLocal8)->vf9(pArg1->n168 == 1 ? true : false);
            ((Interface_14074D0F0_6*)pLocal8)->vf10(pArg1->n168 == 1 ? true : false);
            void* pLocal9 = ((void*(*)(Object_1415B16D0*, void*))sub_00000001415B16D0)((Object_1415B16D0*)pArg1, (void*)"background");
            if (pLocal9)
            {
                ((Interface_14074D0F0_7*)pLocal9)->vf9(pArg1->n168 != 1 ? true : false);
                ((Interface_14074D0F0_7*)pLocal9)->vf10(pArg1->n168 != 1 ? true : false);
            }
        }
        switch ((unsigned int)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 267))
        {
        case 154:
        case 511:
            sub_000000014074F240(pArg1, 1);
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
            sub_000000014074F240(pArg1, 3);
            break;
        case 147:
        case 512:
        default:
            sub_000000014074F240(pArg1, 0);
        }
    }
    void* pLocal10 = sub_000000014072BAE0(pArg1, (void*)"grid");
    if (pLocal10)
    {
        sub_0000000140750C00((Object_140750C00*)pLocal10, pArg1->n168 != 2 ? true : false);
    }
    void* pLocal11 = UnitGetControl(UnitGetControlIndex());
    void* pLocal12 = pLocal1;
    sub_000000014074E310(pArg1, pLocal12, pLocal11);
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
        sub_000000014074DF10((Object_14074DF10*)pArg1);
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    if (sub_00000001406A37A0(g_0000000149E8DB78))
    {
        sub_000000014074F240(pArg1, ((Object_14074D0F0_3*)sub_00000001406A3800(g_0000000149E8DB78))->n00);
        sub_0000000140450F60(g_0000000149E8DB78);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x000000014074DBB0
void sub_000000014074DBB0(D2UIWidgetStrc* pArg1)
{
    sub_0000000140450F60(g_0000000149E8DB78);
    sub_000000014074E310(pArg1, nullptr, nullptr);
    sub_000000014074F5A0((Object_14074F5A0*)pArg1, 1);
    CURSOR_SetCursorItemState(INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"), 335))));
    sub_00000001404B8150();
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("PlayerInventoryPanelMessage", 27), D2UINameStrc("Close", 5)));
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0(pArg1);
        sub_000000014074E2D0(pArg1);
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal2);
    }
    OnClosed(pArg1);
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
void sub_000000014074DF10(Object_14074DF10* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014158F7B0(1);
        bool bLocal3 = pLocal2 && sub_00000001415B5DE0(pLocal2);
        bool bLocal4 = sub_00000001415B5DE0(pArg1) || bLocal3;
        if (bLocal4 && pArg1->n168 == 1 && !GetItemInCursor())
        {
            LootFilterString tLocal5;
            sub_0000000140339830(&tLocal5);
            void* pLocal6 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strrepairallequip"));
            void* pLocal7 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            void* pLocal8 = pLocal7 && (unsigned long long)sub_000000014088DBF0((Object_14088DBF0*)pLocal7) == (unsigned long long)UnitGetControl(UnitGetControlIndex()) ? sub_000000014088DC80((Object_14088DC80_2*)pLocal7, nullptr) : nullptr;
            if (pLocal8 && sub_000000014074F420(pArg1, sub_000000014088DC80((Object_14088DC80_2*)pLocal7, nullptr), 0) && bLocal3)
                sub_0000000140387B90(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"NPCRepairItems")));
            if (sub_000000014074F4F0(pArg1) > 0)
            {
                if (sub_00000001403975D0(&tLocal5))
                    sub_000000014033DA40(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), pLocal6);
                else
                    sub_000000014033DA40(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatString")), pLocal6);
            }
            if (sub_00000001403975D0(&tLocal5))
                sub_00000001415DE6A0(pLocal1, 3);
            else
                sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal5));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
            return;
        }
        if (bLocal4 && pArg1->n168 == 2)
        {
            StringView_1406013D0 tLocal9;
            unsigned char nLocal10;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal9, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"refresh")), (unsigned long long)sub_0000000140335370(&nLocal10));
            sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal9));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 3);
    }
}

// 0x000000014074E2D0
void sub_000000014074E2D0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
        sub_00000001415DE6A0(pLocal1, 3);
}

// 0x000000014074E310
void sub_000000014074E310(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14072C310* pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pArg1, (void*)"grid");
    if (pLocal1)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal1, (UNIT*)pArg2);
        sub_000000014072C310(pLocal1, pArg3);
        Object_1406A3D20* pLocal2 = (Object_1406A3D20*)sub_00000001406A2CF0(pArg1, (void*)"tabs");
        if (pLocal2)
            sub_000000014072C270((Object_14072C270*)pLocal1, sub_00000001406A3D20(pLocal2));
    }
}

// 0x000000014074E3A0
bool sub_000000014074E3A0(Object_14074E3A0_1* pArg1, Object_14074E3A0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 1615177193989834667:
    {
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pArg1, 0);
        void* pLocal1 = UISystem::GetPropertyStore();
        int nLocal2 = 1;
        sub_00000001404C5F30(pLocal1, (void*)0x838E27F92C679132ULL, &nLocal2);
        sub_0000000140536180(3, 0);
        void* pLocal3 = sub_0000000140699470(pArg1, (void*)"button_buy");
        if (pLocal3)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal3);
            pArg1->n16C = 1;
        }
        break;
    }
    case 6315981976238442853:
    {
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pArg1, 0);
        void* pLocal4 = UISystem::GetPropertyStore();
        int nLocal5 = 2;
        sub_00000001404C5F30(pLocal4, (void*)0x838E27F92C679132ULL, &nLocal5);
        sub_0000000140536180(4, 0);
        void* pLocal6 = sub_0000000140699470(pArg1, (void*)"button_sell");
        if (pLocal6)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal6);
            pArg1->n16D = 1;
        }
        break;
    }
    case 2358437193313989428:
    {
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pArg1, 0);
        void* pLocal7 = UISystem::GetPropertyStore();
        int nLocal8 = 3;
        sub_00000001404C5F30(pLocal7, (void*)0x838E27F92C679132ULL, &nLocal8);
        sub_0000000140536180(1, 0);
        void* pLocal9 = sub_0000000140699470(pArg1, (void*)"button_repair");
        if (pLocal9)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal9);
            pArg1->n16E = 1;
        }
        break;
    }
    case 6233208797303488559:
        return ((bool(*)(void*, void*, int, unsigned char, int, unsigned char))sub_00000001404B81F0)(UnitGetControl(UnitGetControlIndex()), 0, 1, OsInputIsKeyDown(16) ? true : false, 1, 1);
    case 1772739622393573407:
        return ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pArg1, 0);
    case 6810094627750038563:
        sub_00000001404035E0(11, 0);
        return sub_000000014158F900();
    case -5212328017125245777:
        ((bool(*)(Object_14074F5A0*, unsigned char))sub_000000014074F5A0)((Object_14074F5A0*)pArg1, 0);
        return sub_00000001404B96A0();
    default:
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown vendor panel message %ul\"", sub_00000001407504B0, "Unknown vendor panel message %ul", &c0.n88);
    }
}

// 0x000000014074EF90
bool sub_000000014074EF90(Object_14074F5A0* pArg1, int nArg2)
{
    bool bLocal1 = false;
    PropertyStore* pLocal2 = UISystem::GetPropertyStore();
    int nLocal3 = sub_00000001404C5AB0(pLocal2, (void*)-8967185856902753998LL);
    D2UIWidgetStrc* pLocal4 = (D2UIWidgetStrc*)sub_000000014072BAE0(pArg1, (void*)"grid");
    void* pLocal5 = sub_000000014074F3D0(pArg1);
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
                if (sub_000000014074F420(pArg1, pLocal7, 1))
                    sub_000000014074DE30(pArg1, pLocal5, pLocal7, 1, 1, 0);
            }
            else if (nLocal3 == 0 || nLocal3 == 1)
                sub_000000014074DE30(pArg1, pLocal5, sub_000000014088DC80((Object_14088DC80_2*)pLocal4, nullptr), 0, nArg2 == 2 ? true : false, 0);
        }
        bLocal1 = true;
    }
    else if (nLocal3 != 0 && nArg2 == 0)
    {
        void* pLocal8 = sub_0000000140699470(pArg1, (void*)"button_buy");
        void* pLocal9 = sub_0000000140699470(pArg1, (void*)"button_sell");
        void* pLocal10 = sub_0000000140699470(pArg1, (void*)"button_repair");
        if (pLocal8 && sub_00000001415E72B0(pLocal8))
        {
            if (nLocal3 == 1)
            {
                sub_000000014074F5A0(pArg1, 0);
                bLocal1 = true;
            }
        }
        else if (pLocal9 && sub_00000001415E72B0(pLocal9))
        {
            if (nLocal3 == 2)
            {
                sub_000000014074F5A0(pArg1, 0);
                bLocal1 = true;
            }
        }
        else if (pLocal10 && sub_00000001415E72B0(pLocal10) && nLocal3 == 3)
        {
            sub_000000014074F5A0(pArg1, 0);
            bLocal1 = true;
        }
    }
    return bLocal1;
}

// 0x000000014074F240
void sub_000000014074F240(void* pArg1, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014074F3D0(pArg1);
    if (!pLocal1)
        return;
    Object_1406A3DD0* pLocal2 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"tabs");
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
void* sub_000000014074F3D0(void* pArg1)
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
bool sub_000000014074F420(void* pArg1, void* pArg2, int nArg3)
{
    Object_14074F420 tLocal1 = {};
    void* pLocal2;
    return pArg2 && sub_00000001404B8890(pArg2, 1, &pLocal2, &tLocal1, nArg3 == 0) && tLocal1.ac00[0];
}

// 0x000000014074F4F0
int sub_000000014074F4F0(void* pArg1)
{
    void* pLocal1 = sub_000000014074F3D0(pArg1);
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
void sub_000000014074F5A0(Object_14074F5A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140699470(pArg1, (void*)"button_buy");
    void* pLocal2 = sub_0000000140699470(pArg1, (void*)"button_sell");
    void* pLocal3 = sub_0000000140699470(pArg1, (void*)"button_repair");
    if (pArg1->n16C && pLocal1)
    {
        sub_00000001415DB1B0(pLocal1);
        pArg1->n16C = 0;
    }
    if (pArg1->n16D && pLocal2)
    {
        sub_00000001415DB1B0(pLocal2);
        pArg1->n16D = 0;
    }
    if (pArg1->n16E && pLocal3)
    {
        sub_00000001415DB1B0(pLocal3);
        pArg1->n16E = 0;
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
void* sub_0000000140750770(Object_140750770* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C89E18;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n16D = 0;
    pArg1->n16E = 0;
    sub_0000000140339830(&pArg1->n170);
    sub_0000000140339830(&pArg1->n198);
    return pArg1;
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

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014074E6D0, 0x0000000140750AB0
