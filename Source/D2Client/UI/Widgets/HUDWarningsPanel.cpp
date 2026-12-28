// Source/D2Client/UI/Widgets/HUDWarningsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014168EBE0(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Both_143EDAC30;
struct D2AssertSite;
struct Interface_143EDA220;
struct Interface_143EDA220_1;
struct Interface_143EDA220_2;
struct Interface_143EDA220_3;
struct LootFilterString;
struct Object_140384160_inDA220;
struct Object_14038C1A0;
struct Object_14038FF10;
struct Object_140397840_1;
struct Object_14041CE20_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E330;
struct Object_140958DA0;
struct Object_14103BDD0;
struct Object_1415B02A0_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0AE0;
struct Object_1415B5BF0;
struct Object_1415D8460_1;
struct Object_142A2A260;
struct Object_142A47E70;
struct Object_1437C2130_1;
struct Object_143EDA0C0;
struct Object_143EDA1C0;
struct Object_143EDA220;
struct Object_143EDA220_10;
struct Object_143EDA220_1;
struct Object_143EDA220_2;
struct Object_143EDA220_3;
struct Object_143EDA220_4;
struct Object_143EDA220_5;
struct Object_143EDA220_7;
struct Object_143EDA220_8;
struct Object_143EDA220_9;
struct Object_143EDAC30;
struct Object_143EDAC30_10;
struct Object_143EDAC30_11;
struct Object_143EDAC30_12;
struct Object_143EDAC30_1;
struct Object_143EDAC30_2;
struct Object_143EDAC30_3;
struct Object_143EDAC30_4;
struct Object_143EDAC30_5;
struct Object_143EDAC30_6;
struct Object_143EDAC30_7;
struct Object_143EDAC30_8;
struct Object_143EDAC30_9;
struct Object_143EDB550;
struct Object_143EDB550_1;
struct Object_143EDB550_2;
struct Object_143EDB550_3;
struct Object_143EDB550_4;
struct Object_143EDB670;
struct Object_143EDB670_1;
struct Object_143EDB670_2;
struct Object_143EDB670_3;
struct Object_143EDB670_4;
struct Object_143EDBE50;
struct Object_143EDC1E0;
struct Object_143EDC1E0_1;
struct VerifySite;
struct Widget;
struct sub_0000000140388900_UniquePtr;
struct sub_00000001403C03E0_Pair;


struct Object_143EDAC30_2
{
    long long _unk0x00[1];
};
struct Object_143EDAC30_3
{
    long long _unk0x00[1];
};
struct Both_143EDAC30 : Object_143EDAC30_2, Object_143EDAC30_3 {};
struct Interface_143EDA220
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
    virtual void vf10(unsigned char);
};
struct Interface_143EDA220_1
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
    virtual void vf10(unsigned char);
};
struct Interface_143EDA220_2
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
    virtual void vf10(unsigned char);
};
struct Interface_143EDA220_3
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
    virtual void vf10(unsigned char);
};
struct Object_140384160_inDA220
{
    Object_140384160_inDA220(void*);   // 0x0000000140384160
    Object_140384160_inDA220(const Object_140384160_inDA220&);
    void* _unk0x00[2];
};
struct Object_140958DA0
{
    void sub_000000014095BB20(unsigned long long);   // 0x000000014095BB20
    void* _unk0x00[1];
};
struct Object_14103BDD0
{
    void sub_000000014103BDD0();   // 0x000000014103BDD0
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    unsigned char n169;                     // 0x169
    unsigned char n16A;                     // 0x16A
    unsigned char n16B;                     // 0x16B
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    unsigned char n16E;                     // 0x16E
    char _unk0x16F[0x1];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
};
struct Object_143EDA0C0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
};
struct Object_143EDA1C0
{
    char _unk0x00[0x168];
    bool b168;                              // 0x168
};
struct Object_143EDA220
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x10F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_143EDA220_1
{
    void* _unk0x00[2];
};
struct Object_143EDA220_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143EDA220_2
{
    void* _unk0x00[2];
};
struct Object_143EDA220_3
{
    void* _unk0x00[2];
};
struct Object_143EDA220_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_143EDA220_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    void* _unk0x08[1];
};
struct Object_143EDA220_7
{
    void* _unk0x00[2];
};
struct Object_143EDA220_8
{
    char _unk0x00[0x8];
};
struct Object_143EDA220_9
{
    void* _unk0x00[2];
};
struct Object_143EDAC30
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    unsigned char n169;                 // 0x169
    unsigned char n16A;                 // 0x16A
    unsigned char n16B;                 // 0x16B
    unsigned char n16C;                 // 0x16C
    unsigned char n16D;                 // 0x16D
    unsigned char n16E;                 // 0x16E
    char _unk0x16F[0x29];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x4F];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                 // 0x210
};
struct Object_143EDAC30_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143EDAC30_10
{
    long long _unk0x00[8];
};
struct Object_143EDAC30_11
{
    void* _unk0x00[3];
};
struct Object_143EDAC30_12
{
    int n00;                            // 0x00
};
struct Object_143EDAC30_4
{
    int n00;                            // 0x00
};
struct Object_143EDAC30_5
{
    int n00;                            // 0x00
};
struct Object_143EDAC30_6
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143EDAC30_7
{
    long long _unk0x00[32];
};
struct Object_143EDAC30_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143EDAC30_9
{
    char n00;                           // 0x00
};
struct Object_143EDB550
{
    char _unk0x00[0x28];
};
struct Object_143EDB550_1
{
    void* _unk0x00[5];
};
struct Object_143EDB550_2
{
    void* _unk0x00[2];
};
struct Object_143EDB550_3
{
    char _unk0x00[0x100];
};
struct Object_143EDB550_4
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_143EDB670
{
    char _unk0x00[0x220];
};
struct Object_143EDB670_1
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
};
struct Object_143EDB670_2
{
    char _unk0x00[0x180];
};
struct Object_143EDB670_3
{
    char _unk0x00[0x220];
};
struct Object_143EDB670_4
{
    char _unk0x00[0x10];
};
struct Object_143EDBE50
{
    char _unk0x00[0x14];
};
struct Object_143EDC1E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_143EDC1E0_1
{
    char _unk0x00[0x120];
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
struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern unsigned char g_000000014B843070;   // 0x000000014B843070
extern char g_0000000149C8A3DC[];   // 0x0000000149C8A3DC
extern char g_000000014B843130[];   // 0x000000014B843130
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs this file reads it as another type
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001489B2C20[];   // 0x00000001489B2C20



static void* sub_0000000143EDBE50(Object_143EDBE50* pArg1, Object_143EDBE50* pArg2, int* pArg3, unsigned char nArg4);
static void sub_0000000143EDC1E0(unsigned char* pArg1, int nArg2, void* pArg3);


// 0x0000000143EDA0C0
void sub_0000000143EDA0C0(Object_143EDA0C0* pArg1)
{
    pArg1->p170 = sub_000000014069D660(pArg1, (void*)"InfoText");
    pArg1->p178 = sub_000000014069D660(pArg1, (void*)"BatteryInfoText");
    pArg1->p180 = sub_000000014069D660(pArg1, (void*)"TerrorZoneInfoText");
    pArg1->p188 = FindDescendant((Widget*)pArg1, "HostileWarning");
    pArg1->p190 = FindDescendant((Widget*)pArg1, "DurabilityWarning");
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDWarningsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p170 && pArg1->p188 && pArg1->p190, "m_infoTextWidget && m_hostilePlayerWidget && m_durabilityWidget", "HUDWarningsPanel must have 'InfoText' TextBoxWidget, 'HostileWarning', and 'DurabilityWarning' descendants");
}

// 0x0000000143EDA1C0
void sub_0000000143EDA1C0(Object_143EDA1C0* pArg1)
{
    pArg1->b168 = sub_0000000142A47E70(sub_0000000140451700()) && !g_000000014B843070;
    sub_0000000143EDB670((Object_143EDB670_1*)pArg1);
}

// 0x0000000143EDA220
void sub_0000000143EDA220(Object_143EDA220* pArg1)
{
    if (sub_00000001404032B0(10))
    {
        if (pArg1->n168 != (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()) && !g_000000014B843070))
        {
            pArg1->n168 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()) && !g_000000014B843070 ? 1 : 0;
            sub_0000000143EDB670((Object_143EDB670_1*)pArg1);
        }
        sub_0000000143EDAC30((Object_143EDAC30*)pArg1);
        void* pLocal1 = pArg1->p170;
        void* pLocal2 = &pArg1->n198;
        Object_143EDA220_1 tLocal3;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal3);
        ((Interface_143EDA220*)pArg1->p170)->vf10(1);
        if (pArg1->p180)
        {
            void* pLocal4 = pArg1->p180;
            void* pLocal5 = &pArg1->n1E8;
            Object_143EDA220_2 tLocal6;
            ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal6);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal6);
            ((Interface_143EDA220_1*)pArg1->p180)->vf10(!sub_00000001403975D0(&pArg1->n1E8) ? true : false);
        }
    }
    else
    {
        if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452520()))
        {
            sub_00000001403965F0(&pArg1->n198);
            sub_00000001403965F0(&pArg1->n1E8);
            sub_0000000143EDB550((Object_143EDB550_4*)pArg1);
            void* pLocal7 = pArg1->p170;
            void* pLocal8 = &pArg1->n198;
            Object_143EDA220_3 tLocal9;
            ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal9);
            ((Interface_143EDA220*)pArg1->p170)->vf10(1);
            if (pArg1->p180)
            {
                ((Interface_143EDA220_1*)pArg1->p180)->vf10(0);
            }
        }
        else
        {
            ((Interface_143EDA220*)pArg1->p170)->vf10(0);
            if (pArg1->p180)
            {
                ((Interface_143EDA220_1*)pArg1->p180)->vf10(0);
            }
        }
        if (sub_0000000140481490())
        {
            if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404525F0()))
            {
                Object_143EDA220_4 tLocal10;
                bcGetPowerStatus((Object_1437C2130_1*)(&tLocal10));
                if (tLocal10.n00 && !tLocal10.n02)
                {
                    tLocal10.n04 = 100;
                }
                sub_00000001403965F0(&pArg1->n1C0);
                Object_143EDA220_5 tLocal11;
                tLocal11 = *(Object_143EDA220_5*)sub_0000000140FFCC80();
                if ((tLocal11.f04 == 0.0f && tLocal11.f00 >= 0.300000012f) || (sub_0000000140FFCAC0() && !sub_0000000140FFCA80()))
                {
                    sub_00000001404E1570(g_0000000149C8A3DC, (void*)1, (long long)g_000000014B843130, 8, 0, 8);
                    sub_0000000140387B90((LootFilterString*)(&pArg1->n1C0), g_000000014B843130);
                    void* pLocal12 = &pArg1->n1C0;
                    sub_000000014033D8E0(pLocal12, (void*)" ");
                }
                void* pLocal13 = &pArg1->n1C0;
                sub_000000014033DA40(pLocal13, ((void*(*)(Object_140384160_inDA220))StrGetStringByKey)(Object_140384160_inDA220((void*)"CharacterSheetResistanceStat")), tLocal10.n04);
                void* pLocal14 = pArg1->p178;
                void* pLocal15 = &pArg1->n1C0;
                Object_143EDA220_7 tLocal16;
                ((sub_00000001403C03E0_Pair*)pLocal15)->Make(&tLocal16);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal16);
                ((Interface_143EDA220_2*)pArg1->p178)->vf10(1);
            }
            else
            {
                ((Interface_143EDA220_2*)pArg1->p178)->vf10(0);
            }
        }
    }
    ((Interface_143EDA220_3*)pArg1->p188)->vf10(sub_000000014050CA20() ? true : false);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    int nLocal17 = 0;
    void* pLocal18 = &pArg1->n58;
    Object_143EDA220_8* pLocal19 = (Object_143EDA220_8*)sub_000000014072C3C0(pLocal18);
    void* pLocal20 = sub_000000014072C3E0(pLocal18);
    for (; pLocal19 != pLocal20; pLocal19 = pLocal19 + 1)
    {
        void* pLocal21 = pLocal19;
        bool nLocal22 = 0;
        if (sub_000000014038FF10((Object_14038FF10*)sub_000000014069DE00(pLocal21)))
        {
            nLocal22 = 1;
        }
        else
        {
            if (sub_000000014072C410(pLocal21) == pArg1->p188)
            {
                nLocal22 = !sub_000000014038FF10((Object_14038FF10*)pArg1->p170);
            }
            else
            {
                if (sub_000000014072C410(pLocal21) == pArg1->p190)
                {
                    nLocal22 = 1;
                }
            }
        }
        if (nLocal22)
        {
            float fLocal23 = sub_000000014069E330((Object_14069E330*)sub_000000014069DE00(pLocal21));
            void* pLocal24 = sub_000000014069DE00(pLocal21);
            Object_143EDA220_9 tLocal25;
            GetRect((Object_1415B0990*)pLocal24, (Object_1415B0990_2*)(&tLocal25));
            void* pLocal27;
            void* pLocal26 = sub_000000014041CE20((Object_14041CE20_1*)sub_000000014041E630((Object_14041E630_1*)(&tLocal25), (Object_14041E630*)(&pLocal27)), fLocal23);
            void* pLocal28 = sub_000000014069DE00(pLocal21);
            Object_143EDA220_10 tLocal29;
            tLocal29.n00 = -*(int*)((char*)&pLocal26 + 0);
            tLocal29.n04 = nLocal17;
            ((Object_1415B0AE0*)pLocal28)->sub_00000001415B0AE0((void**)(&tLocal29));
            ;
            nLocal17 += (*(int*)((char*)&pLocal26 + 4));
        }
    }
}

// 0x0000000143EDAC30
void sub_0000000143EDAC30(Object_143EDAC30* pArg1)
{
    sub_00000001403965F0(&pArg1->n198);
    sub_00000001403965F0(&pArg1->n1E8);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452520()))
    {
        sub_0000000143EDB550((Object_143EDB550_4*)pArg1);
    }
    if (sub_00000001403975D0(&pArg1->n210))
    {
        sub_0000000143EDB670((Object_143EDB670_1*)pArg1);
    }
    if (pArg1->n168 && !sub_00000001403975D0(&pArg1->n210) && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()))
    {
        void* pLocal1 = &pArg1->n198;
        sub_000000014033D8E0(pLocal1, StrGetStringById(0x1055));
        void* pLocal2 = &pArg1->n198;
        sub_000000014033D8E0(pLocal2, c_str(&pArg1->n210));
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    void* pLocal3 = UnitGetCenterRoom();
    if (pLocal3)
    {
        int nLocal4 = RoomGetLevelID((ROOM*)pLocal3);
        unsigned char nLocal5 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_143EDAC30_1*)GetGlobalInitParams())->n9CF;
        if (pArg1->n169)
        {
            void* pLocal6 = &pArg1->n198;
            sub_000000014033D8E0(pLocal6, sub_0000000140403860(nLocal5, nLocal4));
            sub_00000001403D8E40(&pArg1->n198, 10);
        }
        if (pArg1->n16A)
        {
            unsigned char nLocal7;
            sub_0000000143EDBED0(&nLocal7, &nLocal5);
            Both_143EDAC30 tLocal8;
            sub_000000014036B6C0(&(Object_143EDAC30_2&)tLocal8, nLocal4);
            void* pLocal9 = &(Object_143EDAC30_2&)tLocal8;
            Object_143EDAC30_5* pLocal10 = (Object_143EDAC30_5*)(&(Object_143EDAC30_3&)tLocal8);
            if (sub_0000000140561820(pLocal9))
            {
                void* pLocal12 = &pArg1->n1E8;
                int nLocal13 = ((Object_143EDAC30_4*)sub_0000000140FC3D40(pLocal9))->n00;
                void* pLocal14 = ((void*(*)(Object_140384160_inDA220))StrGetStringByKey)(Object_140384160_inDA220((void*)"DesecratedAutomapLevel"));
                sub_000000014033DA40(pLocal12, pLocal14, nLocal13);
                sub_00000001403D8E40(&pArg1->n1E8, 10);
                sub_0000000143EDC1E0(&nLocal7, pLocal10->n00, &pArg1->n1E8);
            }
            else
            {
                if (!sub_000000014036B570(nLocal4) && sub_000000014039A130(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) > (void*)0 && sub_0000000142A47E70((Object_142A47E70*)sub_00000001404517D0()))
                {
                    void* pLocal15 = (void*)3;
                    char aLocal27[1536] = "";
                    Object_143EDAC30_7 tLocal16;
                    sub_0000000140504A10(&tLocal16);
                    ((Object_140958DA0*)(&tLocal16))->sub_000000014095BB20((unsigned long long)sub_000000014039A130(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
                    Object_143EDAC30_8 tLocal18 = {};
                    unsigned char nLocal17 = tLocal18.n00;
                    unsigned char nLocal19 = nLocal17;
                    unsigned char nLocal20 = nLocal19;
                    void* pLocal21 = sub_00000001403963A0(&tLocal16);
                    void* pLocal22 = sub_0000000140397840((Object_140397840_1*)(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
                    void* pLocal23 = sub_00000001403963E0(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
                    sub_0000000143EDBE50((Object_143EDBE50*)pLocal23, (Object_143EDBE50*)pLocal22, (int*)pLocal21, nLocal20);
                    int nLocal24 = 15;
                    void* pLocal25 = sub_00000001403963A0(&tLocal16);
                    void* pLocal26 = sub_000000014039A130(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
                    sub_0000000143C5DA80(pLocal26, pLocal25, (void*)"%s\n", (void*)1536, aLocal27, 15);
                    sub_0000000143EDC1E0(&nLocal7, pLocal10->n00, &pArg1->n1E8);
                    void* pLocal28 = &pArg1->n1E8;
                    sub_000000014033D8E0(pLocal28, aLocal27);
                    if (!sub_00000001403975D0(&pArg1->n1E8) && ((Object_143EDAC30_9*)sub_0000000141610730(&pArg1->n1E8))->n00 == 10)
                    {
                        ((Object_14103BDD0*)(&pArg1->n1E8))->sub_000000014103BDD0();
                    }
                    sub_0000000140505140(&tLocal16);
                }
            }
            if (!sub_00000001403975D0(&pArg1->n1E8))
            {
                sub_0000000140F45540(&pArg1->n1E8);
            }
            sub_0000000143EDC100(&(Object_143EDAC30_2&)tLocal8);
        }
    }
    if (pArg1->n16B)
    {
        void* pLocal29 = &pArg1->n198;
        sub_000000014033D8E0(pLocal29, (void*)"v 0.0.0-debug\n");
    }
    unsigned char nLocal30 = (unsigned char)sub_000000014036AEC0();
    if (pArg1->n16C && (nLocal30 == 1 || nLocal30 == 2))
    {
        int nLocal31 = nLocal30 == 1 ? 0x1423 : 0x1422;
        void* pLocal32 = &pArg1->n198;
        void* pLocal33 = StrGetStringById(*(unsigned short*)((char*)&nLocal31 + 0));
        void* pLocal34 = StrGetStringById(0x1057);
        sub_000000014033DA40(pLocal32, pLocal34, pLocal33);
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    int nLocal35 = sub_0000000140369570();
    if (pArg1->n16D && (nLocal35 == 5 || nLocal35 == 7))
    {
        void* pLocal36 = &pArg1->n198;
        Object_143EDAC30_11 tLocal38;
        Object_143EDAC30_10 tLocal37;
        sub_000000014033D8E0(pLocal36, sub_0000000141973410(sub_0000000142A29D10((Object_142A2A260*)(&tLocal37), (void**)sub_0000000142A2B4C0(&tLocal38, 0, 0))));
        sub_0000000140345910(&tLocal38);
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    void* pLocal39 = &pArg1->n198;
    sub_000000014033DA40(pLocal39, (void*)"%u\n", ((Object_143EDAC30_12*)g_0000000149D2BAA0)->n00);
    if (pArg1->n16E && !sub_000000014036B040())
    {
        void* pLocal40 = &pArg1->n198;
        sub_000000014033D8E0(pLocal40, StrGetStringById(0x58CA));
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    void* pLocal41 = &pArg1->n198;
    sub_000000014033D8E0(pLocal41, sub_00000001405DB810(GameGetVersion()));
    sub_00000001403D8E40(&pArg1->n198, 10);
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDWarningsPanel.cpp"
    if (!sub_00000001403975D0(&pArg1->n198) && BC_VERIFY_VALUE_WITH(((Object_143EDAC30_9*)sub_0000000141610730(&pArg1->n198))->n00 == 10, "m_infoTextString.back() == u8'\\n'", "\"Somehow info string did not end in a newline??\"", sub_0000000140558430, "Somehow info string did not end in a newline??"))
    {
        ((Object_14103BDD0*)(&pArg1->n198))->sub_000000014103BDD0();
    }
}

// 0x0000000143EDB550
void sub_0000000143EDB550(Object_143EDB550_4* pArg1)
{
    if (sub_0000000142A47E70(sub_0000000140452520()))
    {
        void* pLocal1 = (void*)sub_0000000143794CB0();
        int nLocal2 = sub_0000000143794FC0();
        void* pLocal3 = pLocal1;
        Object_143EDB550 tLocal4;
        Object_143EDB550_1 tLocal5;
        tLocal4 = *(Object_143EDB550*)((void*(*)(void*, void*, int))bcToDateTime)(&tLocal5, pLocal3, nLocal2);
        Object_143EDB550_2 tLocal6;
        Object_143EDB550_2* pLocal7 = &tLocal6;
        Object_143EDB550_3 tLocal8;
        sub_0000000143EDBE10(&tLocal8, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"HUDWarningsShowClockFormat")), &tLocal4);
        void* pLocal9 = &pArg1->n198;
        sub_000000014033D8E0(pLocal9, &tLocal8);
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
}

// 0x0000000143EDB670
void sub_0000000143EDB670(Object_143EDB670_1* pArg1)
{
    void* pLocal1 = nullptr;
    if (sub_0000000143C64AB0(&pLocal1))
    {
        Object_143EDB670 tLocal2;
        sub_00000001415C2970(&pArg1->n210, sub_0000000140FA8FC0(&tLocal2, (char*)c_str(sub_0000000143C677E0(pLocal1))));
        sub_0000000140386350(&tLocal2);
    }
    else if (sub_0000000140336690())
    {
        Object_143EDB670_2 tLocal3;
        sub_0000000143C53690(&tLocal3);
        if (sub_0000000143D0D780(sub_0000000143C699B0(&tLocal3)))
        {
            Object_143EDB670_3 tLocal4;
            sub_00000001415C2970(&pArg1->n210, sub_0000000140FA8FC0(&tLocal4, (char*)c_str(sub_0000000143C677E0(sub_0000000143C9A5B0(sub_0000000143C699B0(&tLocal3))))));
            sub_0000000140386350(&tLocal4);
        }
        sub_0000000140F824A0(&tLocal3);
    }
    if (!sub_00000001403975D0(&pArg1->n210) && !sub_0000000140FA90D0((char*)c_str(&pArg1->n210)))
    {
        Object_143EDB670_4 tLocal5;
        Object_143EDB670_4* pLocal6 = &tLocal5;
        sub_0000000140387B60(&pArg1->n210, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"CensorGameNameAndPassword")));
    }
}

// 0x0000000143EDBE50
static void* sub_0000000143EDBE50(Object_143EDBE50* pArg1, Object_143EDBE50* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = sub_0000000143EDBDF0(&nArg4, pArg1);
    }
    return pArg3;
}

// 0x0000000143EDBF00
void* sub_0000000143EDBF00(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B2C20;
    pArg1->n168 = 1;
    pArg1->n169 = 1;
    pArg1->n16A = 1;
    pArg1->n16B = 1;
    pArg1->n16C = 1;
    pArg1->n16D = 1;
    pArg1->n16E = 1;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    sub_0000000140339830(&pArg1->n198);
    sub_0000000140339830(&pArg1->n1C0);
    sub_0000000140339830(&pArg1->n1E8);
    void* pLocal1 = &pArg1->n210;
    unsigned char nLocal2;
    sub_0000000140FAFD00(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    return pArg1;
}

// 0x0000000143EDC1E0
static void sub_0000000143EDC1E0(unsigned char* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0)
    {
        Object_143EDC1E0 tLocal1;
        tLocal1.p08 = (void*)1;
        tLocal1.n00 = (unsigned char)nArg2;
        Object_143EDC1E0_1 tLocal2;
        sub_000000014038C1A0(pArg3, (Object_14038C1A0*)sub_00000001406921E0(&tLocal2, *pArg1, &tLocal1, (unsigned int)1, 0, gszEmptyAssertText));
        sub_0000000140386330(&tLocal2);
        sub_00000001403D8E40(pArg3, 10);
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143EDC390
