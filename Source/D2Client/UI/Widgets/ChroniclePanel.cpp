// Source/D2Client/UI/Widgets/ChroniclePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Alloc_140335370;
struct Buffer;
struct D2AssertSite;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Iterator_143ED0220;
struct Name_14162A850;
struct Names_143ED0F00;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160_inCD800;
struct Object_14038FF10;
struct Object_140533650;
struct Object_14069E350;
struct Object_1406A3D90;
struct Object_1406A3DD0;
struct Object_140F86460;
struct Object_14158E890_2;
struct Object_1415A2DD0;
struct Object_1415B0AE0;
struct Object_1415E7330;
struct Object_14162A850;
struct Object_1416872D0;
struct Object_1416876B0;
struct Object_143ECCD60;
struct Object_143ECD570;
struct Object_143ECD570_1;
struct Object_143ECD570_2;
struct Object_143ECD570_3;
struct Object_143ECD570_inCCD60;
struct Object_143ECD620;
struct Object_143ECD620_inCDE10;
struct Object_143ECD770;
struct Object_143ECD800;
struct Object_143ECD800_1;
struct Object_143ECD800_2;
struct Object_143ECD800_3;
struct Object_143ECD800_4;
struct Object_143ECD800_5;
struct Object_143ECD800_6;
struct Object_143ECD800_7;
struct Object_143ECDD80;
struct Object_143ECDD80_1;
struct Object_143ECDE10;
struct Object_143ECDF90;
struct Object_143ECE0D0;
struct Object_143ECE0D0_1;
struct Object_143ECE0D0_2;
struct Object_143ECE0D0_3;
struct Object_143ECE0D0_4;
struct Object_143ECE0D0_5;
struct Object_143ECE0D0_6;
struct Object_143ECE0D0_7;
struct Object_143ECE0D0_8;
struct Object_143ECE0D0_9;
struct Object_143ECE520;
struct Object_143ECE520_1;
struct Object_143ECE520_2;
struct Object_143ECE520_3;
struct Object_143ECE520_4;
struct Object_143ECE520_5;
struct Object_143ECE520_6;
struct Object_143ECE520_7;
struct Object_143ECE520_8;
struct Object_143ECE520_9;
struct Object_143ECF030;
struct Object_143ECF030_1;
struct Object_143ECF150;
struct Object_143ECF150_1;
struct Object_143ECFCB0;
struct Object_143ECFE30;
struct Object_143ED0160;
struct Object_143ED0160_inD00B0;
struct Object_143ED06E0;
struct Object_143EDCC90;
struct Panel_140C8F130;
struct StringView_1406013D0;
struct Value_14162A850;
struct Widget;


struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
    // iblis: differs the allocator's own constructor
};
struct Iterator_143ED0220
{
    bool operator!=(const Iterator_143ED0220&) const;   // 0x0000000143ED0220
    // iblis: differs the iterator's own operator
    void* a00[3];                       // 0x00
};
struct Name_14162A850
{
    Name_14162A850(void* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x000000014162A850
    // iblis: differs the string's own constructor
    Name_14162A850(const Name_14162A850&);
    ~Name_14162A850();   // 0x00000001415A0560
    // iblis: differs the string's own destructor
    long long a00[10];                  // 0x00
};
struct Names_143ED0F00
{
    Iterator_143ED0220 sub_0000000143ED0F00(const Name_14162A850&);   // 0x0000000143ED0F00
    // iblis: differs a member of the map
    Iterator_143ED0220 sub_0000000143ED0E20();   // 0x0000000143ED0E20
    // iblis: differs a member of the map
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_inCD800
{
    Object_140384160_inCD800(void*);   // 0x0000000140384160
    Object_140384160_inCD800(const Object_140384160_inCD800&);
    void* _unk0x00[2];
};
struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_14162A850
{
    Object_14162A850(void*, void*);   // 0x000000014162A850
    Object_14162A850(const Object_14162A850&);
    void* _unk0x00[10];
};
struct Object_143ECCD60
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143ECD570
{
    char _unk0x00[0x340];
    unsigned char n340;                     // 0x340
};
struct Object_143ECD570_1
{
    void* _unk0x00[3];
};
struct Object_143ECD570_2
{
    void* _unk0x00[4];
};
struct Object_143ECD570_3
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_143ECD570_inCCD60
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
};
struct Object_143ECD620
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};
struct Object_143ECD620_inCDE10
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};
struct Object_143ECD770
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143ECD800
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143ECD800_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143ECD800_2
{
    long long _unk0x00[5];
};
struct Object_143ECD800_3
{
    Object_143ECD800_3() = default;
    Object_143ECD800_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_143ECD800_4
{
    long long _unk0x00[36];
};
struct Object_143ECD800_5
{
    char _unk0x00[0x1A0];
    int n1A0;                           // 0x1A0
};
struct Object_143ECD800_6
{
    long long _unk0x00[10];
};
struct Object_143ECD800_7
{
    long long _unk0x00[36];
};
struct Object_143ECDD80
{
    char _unk0x00[0x50];
};
struct Object_143ECDD80_1
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};
struct Object_143ECDE10
{
    char _unk0x00[0x50];
};
struct Object_143ECDF90
{
    char _unk0x00[0x1A4];
    bool b1A4;                              // 0x1A4
};
struct Object_143ECE0D0
{
    char _unk0x00[0x1A0];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x4];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x194];
    char a340[8];                       // 0x340
};
struct Object_143ECE0D0_1
{
    long long _unk0x00[10];
};
struct Object_143ECE0D0_2
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143ECE0D0_3
{
    void* _unk0x00[3];
};
struct Object_143ECE0D0_4
{
    void* _unk0x00[3];
};
struct Object_143ECE0D0_5
{
    void* _unk0x00[17];
};
struct Object_143ECE0D0_6
{
    long long _unk0x00[36];
};
struct Object_143ECE0D0_7 : Object_143ECE0D0_5
{
    char _more[8];
};
struct Object_143ECE0D0_8
{
    long long _unk0x00[10];
};
struct Object_143ECE0D0_9
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143ECE520
{
    long long _unk0x00[17];
};
struct alignas(8) Object_143ECE520_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143ECE520_2
{
    int n00;                            // 0x00
    int _unk0x04;
    Object_143ECE520_6* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[16];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[17];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[17];
    unsigned char n1D8;                 // 0x1D8
    unsigned char _unk0x1D9;
    unsigned short _unk0x1DA;
    int _unk0x1DC;
    void* _unk0x1E0[17];
};
struct alignas(8) Object_143ECE520_3
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143ECE520_4
{
    long long _unk0x00[36];
};
struct Object_143ECE520_5
{
    char _unk0x00[0x1A0];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x4];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x4];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_143ECE520_6
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};
struct Object_143ECE520_7
{
    char _unk0x00[0x28];
};
struct alignas(8) Object_143ECE520_8
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct alignas(8) Object_143ECE520_9
{
    void* _unk0x00[10];
};
struct Object_143ECF030
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_143ECF030_1
{
    int n00;                            // 0x00
};
struct Object_143ECF150
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_143ECF150_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};
struct Object_143ECFCB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
    char _unk0x1A5[0x3];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x18F];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x1F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};
struct Object_143ECFE30
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
};
struct Object_143ED0160
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143ED0160_inD00B0
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x18F];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x1F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};
struct Object_143ED06E0
{
    char aData[0x450];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143ED06E0(void* pFirst, void* pSecond);   // 0x0000000143ECFCB0
};
struct Value_14162A850
{
    Value_14162A850(void*, void*);   // 0x000000014162A850
    // iblis: differs a constructor
    ~Value_14162A850();   // 0x00000001415A0560
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[72];
};

extern char g_00000001489B0ECE[];   // 0x00000001489B0ECE
extern char g_000000014B842F20[];   // 0x000000014B842F20
extern char g_00000001489B0ECF[];   // 0x00000001489B0ECF
extern char g_00000001489B13B0[];   // 0x00000001489B13B0
extern char g_00000001489B1300[];   // 0x00000001489B1300

namespace By_CD800
{
Object_143ECD800_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_CE0D0
{
Object_143ECE0D0_7 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

Object_143ED06E0* sub_0000000143ED06E0(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143ECCD60
void sub_0000000143ECCD60(Object_143ECD570* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_0000000140536DD0(0);
        ((Object_143ECD570_inCCD60*)pArg1)->n1A4 = 0;
    }
    else if (((Object_143ECD570_inCCD60*)pArg1)->n1A4)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ChronicleRewardsPanel"));
        sub_0000000140356B90(&tLocal1);
    }
    Object_143ECCD60* pLocal3 = (Object_143ECCD60*)sub_00000001415B16D0(((Object_143ECD570_inCCD60*)pArg1), (void*)"Background");
    if (pLocal3)
    {
        Object_14038FF10* pLocal4 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
        bool bLocal5 = pLocal4 && sub_000000014038FF10(pLocal4);
        pLocal3->Slot9(!bLocal5 ? true : false);
        pLocal3->Slot10(!bLocal5 ? true : false);
    }
    sub_0000000143ECDD10(((Object_143ECD570_inCCD60*)pArg1), 0);
    sub_0000000143ECC9C0((Object_143ECD570*)((Object_143ECD570_inCCD60*)pArg1));
    sub_0000000143EDC980((Object_143EDD260*)((Object_143ECD570_inCCD60*)pArg1));
    if (((Object_143ECD570_inCCD60*)pArg1)->n1A0 == 3)
    {
        Object_1406A3DD0* pLocal6 = (Object_1406A3DD0*)sub_00000001406A2CF0(((Object_143ECD570_inCCD60*)pArg1), (void*)"ChronicleTabs");
        if (pLocal6 && sub_00000001406A3DD0(pLocal6) > 0)
        {
            void* pLocal7 = sub_00000001415EBC50(pLocal6, 0);
            sub_0000000143ECE0D0((Object_143ECE0D0*)((Object_143ECD570_inCCD60*)pArg1), sub_0000000140F86460(pLocal7));
        }
    }
}

// 0x0000000143ECD020
void sub_0000000143ECD020(Object_143ECD620* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000140536DD0(1);
    sub_0000000143ECDE10(pArg1);
    sub_0000000143ECDF90((Object_143ECDF90*)pArg1);
    sub_0000000143ECDD10(pArg1, 1);
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel(c_str(g_000000014B842F20));
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal1);
    }
    sub_0000000143CD6CF0(g_000000014B842F20, g_00000001489B0ECE);
    sub_0000000143EDCC00((Object_143EDCC00*)((Panel_140C8F130*)pArg1));
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"ChroniclePanel"));
    sub_0000000140356B90(&tLocal2);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"ChronicleUniquesListPanel"));
    sub_0000000140356B90(&tLocal4);
    Object_140356B90 tLocal6;
    void* pLocal7 = sub_0000000140355A80(&tLocal6, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal7, (void*)"ChronicleSetsListPanel"));
    sub_0000000140356B90(&tLocal6);
    Object_140356B90 tLocal8;
    void* pLocal9 = sub_0000000140355A80(&tLocal8, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"ChronicleRunewordsListPanel"));
    sub_0000000140356B90(&tLocal8);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"ChronicleRewardsListPanel"));
    sub_0000000140356B90(&tLocal10);
}

// 0x0000000143ECD570
int sub_0000000143ECD570(Object_143ECD570* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n340;
    Object_143ECD570_1 tLocal2;
    sub_0000000143ED1060(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n340;
    Object_143ECD570_2 tLocal4;
    int nLocal5 = sub_0000000143ED01D0(&tLocal2, sub_0000000143ED0E90(pLocal3, &tLocal4)) ? 3 : ((Object_143ECD570_3*)sub_0000000143ED0270(&tLocal2))->n50;
    sub_00000001415A0560(pArg2);
    return nLocal5;
}

// 0x0000000143ECD620
void* sub_0000000143ECD620(Object_143ECD620* pArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        sub_000000014168F890(pArg2, &pArg1->n360);
        return pArg2;
    case 1:
        sub_000000014168F890(pArg2, &pArg1->n400);
        return pArg2;
    case 2:
        sub_000000014168F890(pArg2, &pArg1->n3B0);
        return pArg2;
    }
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChroniclePanel.cpp"
    D2_ASSERT(false);
    unsigned char nLocal1;
    sub_000000014162A850(pArg2, g_00000001489B0ECF, sub_0000000140335370(&nLocal1));
    return pArg2;
}

// 0x0000000143ECD710
bool sub_0000000143ECD710(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel("ChronicleRewardsPanel");
    return pLocal1 && sub_000000014040F370(pLocal1);
}

// 0x0000000143ECD770
void sub_0000000143ECD770(void* pArg1, Object_143ECD770* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -7191983171731521299:
        sub_0000000143ECE0D0((Object_143ECE0D0*)pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        return;
    case 4351850441633869483:
        sub_0000000143ECE520((Object_143ECE520_5*)pArg1);
        return;
    default:
        sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
    }
}

// 0x0000000143ECD800
void sub_0000000143ECD800(Object_143ECD800_5* pArg1, Object_143ECD800* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143ECD800_1* pLocal2 = (Object_143ECD800_1*)sub_0000000140699530(pArg2);
    switch ((long long)sub_0000000140699710(&pArg2->n88))
    {
    case 2180753121668318612:
    {
        if (sub_000000014158EA50())
        {
            break;
        }
        if (pLocal2->n10 == 23)
        {
            void* pLocal3 = sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            void* pLocal4 = pLocal3 ? sub_0000000143ECF380(sub_00000001415A2DD0((Object_1415A2DD0*)pLocal3)) : 0;
            if (pLocal3 && pLocal4)
            {
                void* pLocal5 = sub_00000001408D9F50(pLocal4);
                if (pLocal5)
                {
                    sub_00000001416876B0((Object_1416876B0*)pLocal4);
                    ((void(*)(Object_1415E7330**))sub_00000001415E7330)((Object_1415E7330**)pLocal5);
                    void* pLocal6 = sub_00000001406B4530();
                    if (pLocal6)
                    {
                            unsigned char nLocal8;
                        void* pLocal7 = sub_0000000140335370(&nLocal8);
                        void* pLocal9 = ((void*(*)(Object_140384160_inCD800))StrGetStringByKey)(Object_140384160_inCD800((void*)"ControllerPromptCloseMenu"));
                            Object_143ECD800_2 tLocal10;
                        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal10, pLocal9, (unsigned long long)pLocal7);
                        sub_00000001415DE3C0((Handler_1406013D0*)pLocal6, 23, (StringView_1406013D0 const*)(&tLocal10));
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
                    }
                    nLocal1 = 1;
                }
            }
            else
            {
                if (sub_0000000143ECD710(pArg1))
                {
                    unsigned char nLocal11 = 0;
                        Object_143ECD800_4 tLocal12;
                    UISystem::Broadcast(((void*(*)(void*, Object_143ECD800_3, Object_143ECD800_3, void*))sub_0000000143ECF230)(&tLocal12, By_CD800::sub_000000014035B680_Arg((void*)"ChroniclePanelMessage", (void*)21), By_CD800::sub_000000014035B680_Arg((void*)"ToggleRewards", (void*)13), &nLocal11));
                    ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal12));
                        Object_143ECD800_6 tLocal14;
                    void* pLocal13 = UISystem::GetPanel(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal14, pArg1->n1A0)));
                    sub_00000001415A0560(&tLocal14);
                    if (pLocal13 && sub_00000001406A3D90((Object_1406A3D90*)pLocal13))
                    {
                        ((void(*)(Object_1415E7330**))sub_00000001415E7330)((Object_1415E7330**)sub_00000001406A3D90((Object_1406A3D90*)pLocal13));
                    }
                    nLocal1 = 1;
                }
            }
            if (!nLocal1)
            {
                    Object_143ECD800_7 tLocal16;
                void* pLocal15 = ((void*(*)(Object_140355A80*, Object_143ECD800_3, Object_143ECD800_3))sub_0000000140355A80)((Object_140355A80*)(&tLocal16), By_CD800::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_CD800::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"ChroniclePanel"));
                ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal16));
                sub_0000000143ECDF90((Object_143ECDF90*)pArg1);
                nLocal1 = 1;
            }
            break;
        }
        if (!pLocal2->n10)
        {
            void* pLocal17 = sub_000000014072B8E0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            if (pLocal17)
            {
                void* pLocal18 = sub_0000000143ECF480(pLocal17);
                if (pLocal18 && sub_000000014069E350((Object_14069E350*)pLocal18) > (void*)0)
                {
                    ((int(*)(Object_1416872D0*, int, unsigned char, int))sub_00000001416872D0)((Object_1416872D0*)pLocal18, 0, 0, 2);
                    nLocal1 = 1;
                }
            }
            break;
        }
        if ((pLocal2->n10 == 7 || pLocal2->n10 == 8) && sub_0000000143ECD710(pArg1))
        {
            nLocal1 = 1;
        }
    }
    }
    if (nLocal1)
    {
        ((void(*)())sub_000000014158F900)();
        return;
    }
    sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
}

// 0x0000000143ECDD10
void sub_0000000143ECDD10(void* pArg1, unsigned char nArg2)
{
    D2UIWidgetStrc* pLocal1 = (D2UIWidgetStrc*)sub_0000000143ECF5C0(9);
    if (pLocal1)
    {
        sub_0000000143F12750(pLocal1, nArg2);
        if (nArg2 && sub_000000014038FF10(pLocal1))
            sub_00000001415B5F80(pLocal1);
    }
}

// 0x0000000143ECDD80
void* sub_0000000143ECDD80(Object_143ECDD80_1* pArg1)
{
    Object_143ECDD80 tLocal1;
    void* pLocal2 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal1, pArg1->n1A0)));
    sub_00000001415A0560(&tLocal1);
    return pLocal2;
}

// 0x0000000143ECDE10
void sub_0000000143ECDE10(Object_143ECD620* pArg1)
{
    if (((Object_143ECD620_inCDE10*)pArg1)->n1A0 != 3)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        Object_143ECDE10 tLocal3;
        void* pLocal4 = c_str(sub_0000000143ECD620((Object_143ECD620*)((Object_143ECD620_inCDE10*)pArg1), &tLocal3, ((Object_143ECD620_inCDE10*)pArg1)->n1A0));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal4));
        sub_00000001415A0560(&tLocal3);
        sub_0000000140356B90(&tLocal1);
    }
    ((Object_143ECD620_inCDE10*)pArg1)->n1A0 = 3;
}

// 0x0000000143ECDF90
void sub_0000000143ECDF90(Object_143ECDF90* pArg1)
{
    pArg1->b1A4 = sub_0000000143ECD710(pArg1);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ChronicleRewardsPanel"));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143ECE0D0
void sub_0000000143ECE0D0(Object_143ECE0D0* pArg1, void* pArg2)
{
    int nLocal1 = ((int(*)(Object_143ECD570*, Name_14162A850))sub_0000000143ECD570)((Object_143ECD570*)pArg1, pArg2);
    if (pArg1->n1A0 != nLocal1)
    {
        if (sub_0000000143ECD710(pArg1) && !sub_0000000140336790())
        {
            Object_143ECE0D0_1 tLocal4;
            void* pLocal3 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal4, pArg1->n1A0)));
            void* pLocal5 = pLocal3;
            sub_00000001415A0560(&tLocal4);
            if (pLocal3)
            {
                Object_143ECE0D0_2 tLocal6;
                sub_0000000140728570(pLocal3, &tLocal6);
                tLocal6.n00 -= pArg1->n1A8;
                ((Object_1415B0AE0*)pLocal3)->sub_00000001415B0AE0((void**)(&tLocal6));
            }
        }
        sub_0000000143ECDE10((Object_143ECD620*)pArg1);
    }
    else
    {
        return;
    }
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChroniclePanel.cpp"
    BC_ASSERT_WITH(((Names_143ED0F00*)pArg1->a340)->sub_0000000143ED0F00(pArg2) != ((Names_143ED0F00*)pArg1->a340)->sub_0000000143ED0E20(), "m_tabNameToEnum.find(panelName) != m_tabNameToEnum.end()", "\"Name of toggled panel is not a child of ChroniclePanel\"", sub_0000000140A28D60, "Name of toggled panel is not a child of ChroniclePanel", &pArg2);
    pArg1->n1A0 = nLocal1;
    Object_143ECE0D0_6 tLocal16;
    void* pLocal15 = ((void*(*)(Object_140355A80*, Object_143ECE0D0_5, Object_143ECE0D0_5))sub_0000000140355A80)((Object_140355A80*)(&tLocal16), (const Object_143ECE0D0_5&)By_CE0D0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143ECE0D0_5&)By_CE0D0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    void* pLocal17 = pArg2;
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal15, pLocal17));
    ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal16));
    if (sub_0000000143ECD710(pArg1) && !sub_0000000140336790())
    {
        Object_143ECE0D0_8 tLocal19;
        void* pLocal18 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal19, pArg1->n1A0)));
        void* pLocal20 = pLocal18;
        sub_00000001415A0560(&tLocal19);
        if (pLocal18)
        {
            Object_143ECE0D0_9 tLocal21;
            sub_0000000140728570(pLocal18, &tLocal21);
            tLocal21.n00 += pArg1->n1A8;
            ((Object_1415B0AE0*)pLocal18)->sub_00000001415B0AE0((void**)(&tLocal21));
        }
    }
}

// 0x0000000143ECE520
void sub_0000000143ECE520(Object_143ECE520_5* pArg1)
{
    Object_143ECE520_1 tLocal1;
    Object_143ECE520_2 tLocal2;
    *(Object_143ECE520*)(&tLocal2.n30) = *(Object_143ECE520*)sub_000000014035B680_Arg(&tLocal1, (void*)"TogglePanel", (void*)11);
    Object_143ECE520_3 tLocal3;
    *(Object_143ECE520*)(&tLocal2.nB8) = *(Object_143ECE520*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
    *(Object_143ECE520*)(&tLocal2.n148) = *(Object_143ECE520*)(&tLocal2.n30);
    *(Object_143ECE520*)(&tLocal2.n1D8) = *(Object_143ECE520*)(&tLocal2.nB8);
    Object_143ECE520_4 tLocal4;
    tLocal2.p18 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal2.n1D8), (Object_140355A80_4*)(&tLocal2.n148));
    UISystem::Broadcast(sub_0000000140390D80(tLocal2.p18, (void*)"ChronicleRewardsPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
    if (!sub_0000000140336790())
    {
        int nLocal5 = sub_0000000143ECD710(pArg1) ? pArg1->n1A8 : pArg1->n1A8 * -1;
        tLocal2.p08 = (Object_143ECE520_6*)(&pArg1->n1B0);
        Object_143ECE520_7* pLocal6 = (Object_143ECE520_7*)tLocal2.p08;
        tLocal2.p20 = &tLocal2.p08->n190;
        for (; pLocal6 != tLocal2.p20; pLocal6 = pLocal6 + 1)
        {
            tLocal2.p10 = pLocal6;
            if (!sub_00000001403975D0(tLocal2.p10))
            {
                void* pLocal7 = FindDescendant((Widget*)pArg1, (char const*)c_str(tLocal2.p10));
                if (pLocal7)
                {
                    Object_143ECE520_8 tLocal8;
                    sub_0000000140728570(pLocal7, &tLocal8);
                    tLocal8.n00 += nLocal5;
                    ((Object_1415B0AE0*)pLocal7)->sub_00000001415B0AE0((void**)(&tLocal8));
                }
            }
        }
        Object_143ECE520_9 tLocal10;
        void* pLocal9 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal10, pArg1->n1A0)));
        tLocal2.p28 = pLocal9;
        sub_00000001415A0560(&tLocal10);
        if (pLocal9)
        {
            sub_0000000140728570(pLocal9, &tLocal2);
            tLocal2.n00 += nLocal5;
            ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)(&tLocal2));
            sub_0000000143EE9850((Object_143EE9850*)pLocal9);
        }
    }
}

// 0x0000000143ECF030
void* sub_0000000143ECF030(Object_143ECF030* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014168F890(pLocal1, sub_0000000143ECF660(pArg2));
    pArg1->n50 = ((Object_143ECF030_1*)sub_0000000143ECF6A0(pArg3))->n00;
    return pArg1;
}

// 0x0000000143ECF150
void* sub_0000000143ECF150(Object_143ECF150* pArg1, Object_143ECF150_1* pArg2)
{
    Object_143ECF150* pLocal1 = pArg1;
    sub_0000000141980B90(pLocal1, sub_0000000143ECF680(&pArg2->n00));
    pArg1->n50 = *(int*)sub_0000000143ECF6A0(&pArg2->n50);
    return pArg1;
}

// 0x0000000143ECFCB0
void* sub_0000000143ECFCB0(Object_143ECFCB0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30((Object_143ECFE30*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B13B0;
    pArg1->n1A0 = 3;
    pArg1->n1A4 = 0;
    pArg1->n1A8 = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n1B0, 40, 10, (void(*)(void*))(void*)sub_0000000140339830);
    sub_0000000143ECFC30(&pArg1->n340);
    void* pLocal1 = &pArg1->n360;
    unsigned char nLocal2;
    sub_000000014162A850(pLocal1, (void*)"ChronicleUniquesListPanel", sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n3B0;
    unsigned char nLocal4;
    sub_000000014162A850(pLocal3, (void*)"ChronicleRunewordsListPanel", sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n400;
    unsigned char nLocal6;
    sub_000000014162A850(pLocal5, (void*)"ChronicleSetsListPanel", sub_0000000140335370(&nLocal6));
    return pArg1;
}

// 0x0000000143ECFE30
void* sub_0000000143ECFE30(Object_143ECFE30* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B1300;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    sub_0000000143ECFC80(&pArg1->n180);
    pArg1->n198 = 0;
    pArg1->n199 = 1;
    return pArg1;
}

// 0x0000000143ED00B0
void sub_0000000143ED00B0(Object_143ED0160* pArg1)
{
    sub_00000001415A0560(&((Object_143ED0160_inD00B0*)pArg1)->n400);
    sub_00000001415A0560(&((Object_143ED0160_inD00B0*)pArg1)->n3B0);
    sub_00000001415A0560(&((Object_143ED0160_inD00B0*)pArg1)->n360);
    sub_0000000143ED0070(&((Object_143ED0160_inD00B0*)pArg1)->n340);
    VectorDestructorIterator((long long)(&((Object_143ED0160_inD00B0*)pArg1)->n1B0), 40, 10, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    sub_0000000143ED0160((Object_143ED0160*)((Object_143ED0160_inD00B0*)pArg1));
}

// 0x0000000143ED0160
float sub_0000000143ED0160(Object_143ED0160* pArg1)
{
    sub_0000000143ED0090(&pArg1->n180);
    return sub_00000001415B5CC0(pArg1);
}

// 0x0000000143ED06E0
Object_143ED06E0* sub_0000000143ED06E0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143ED06E0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143ED05B0
