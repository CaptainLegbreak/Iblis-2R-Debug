// Source/D2Client/UI/Widgets/LevelUpButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct Interface_143F59020;
struct Interface_143F59020_1;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14038FF10;
struct Object_14040DD50;
struct Object_14040DFB0;
struct Object_14041CE20_1;
struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_14069E330;
struct Object_141094DD0_1;
struct Object_1415B0AE0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct Object_1415B7850;
struct Object_1415D8460_1;
struct Object_1415DA280;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1415E6640;
struct Object_143F59020;
struct Object_143F59020_1;
struct Object_143F59020_2;
struct Object_143F59980;
struct Object_143F59980_1;
struct Object_143F59980_2;
struct Object_143F59980_3;
struct Object_143F59BC0;
struct Object_143F5A340_in5A340;
struct Object_143F5A630;
struct Object_143F5BC70;
struct Object_143F5C0F0;
struct Object_143F5C360;
struct Object_143F5C3D0;
struct Object_143F5C3D0_in5A340;
struct Reported;
struct TipWidget_140603F60;
struct TypeField;
struct VerifySite;
struct sub_00000001403C03E0_Pair;


struct Interface_143F59020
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
};
struct Interface_143F59020_1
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
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415E6640
{
    void* p00;                              // 0x00
    char _unk0x08[0xBB8];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x2F];
    unsigned char nBF0;                     // 0xBF0
    char _unk0xBF1[0x14F];
    unsigned char nD40;                     // 0xD40
};
struct Object_143F59020_1
{
    long long _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_143F59020
{
    char _unk0x00[0x679];
    unsigned char n679;                 // 0x679
    unsigned char n67A;                 // 0x67A
    char _unk0x67B[0x51D];
    unsigned char nB98;                 // 0xB98
    char _unk0xB99[0x3];
    void* pB9C;                         // 0xB9C
    unsigned char nBA4;                 // 0xBA4
    char _unk0xBA5[0x7];
    void* pBAC;                         // 0xBAC
    unsigned char nBB4;                 // 0xBB4
    char _unk0xBB5[0x3B];
    Object_143F59020_1 aBF0[8];
    char _unk0xD30[0x8];
    void* pD38;                         // 0xD38
    char _unk0xD40[0x10];
    void* pD50;                         // 0xD50
    unsigned char nD58;                 // 0xD58
    unsigned char nD59;                 // 0xD59
    unsigned char nD5A;                 // 0xD5A
    char _unk0xD5B[0x1];
    unsigned int nD5C;                  // 0xD5C
    void* pD60;                         // 0xD60
    void* pD68;                         // 0xD68
};
#pragma pack(pop)
struct Object_143F59020_2
{
    void* _unk0x00[2];
};
struct Object_143F59980_3
{
    long long _unk0x00[5];
};
struct Object_143F59980
{
    char _unk0x00[0x67A];
    unsigned char n67A;                 // 0x67A
    char _unk0x67B[0x51D];
    unsigned char nB98;                 // 0xB98
    char _unk0xB99[0x4F];
    unsigned char nBE8;                 // 0xBE8
    char _unk0xBE9[0x7];
    Object_143F59980_3 aBF0[8];
    void* pD30;                         // 0xD30
    char _unk0xD38[0x8];
    unsigned char nD40;                 // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                         // 0xD50
    char _unk0xD58[0x4];
    unsigned int nD5C;                  // 0xD5C
};
#pragma pack(push, 1)
struct Object_143F59980_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xAF];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x13B];
    void* p22C;                         // 0x22C
    char _unk0x234[0x11C];
};
#pragma pack(pop)
struct Object_143F59980_2
{
    long long _unk0x00[2];
};
struct Object_143F59BC0
{
    char _unk0x00[0xB88];
    int anB88[1];                           // 0xB88
    char _unk0xB8C[0x8];
    int nB94;                               // 0xB94
    char _unk0xB98[0x1C4];
    int nD5C;                               // 0xD5C
    Object_143F5C3D0* pD60;                 // 0xD60
};
struct Object_143F5A340_in5A340
{
    char _unk0x00[0xD60];
    Object_143F5C3D0_in5A340* pD60;                 // 0xD60
    void* pD68;                             // 0xD68
};
struct Object_143F5A630
{
    char _unk0x00[0xB88];
    int anB88[1];                           // 0xB88
    char _unk0xB8C[0x8];
    int nB94;                               // 0xB94
    unsigned char nB98;                     // 0xB98
};
struct Object_143F5BC70
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0xB];
    int nB94;                               // 0xB94
    unsigned char nB98;                     // 0xB98
    char _unk0xB99[0x3];
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    int nBA8;                               // 0xBA8
    int nBAC;                               // 0xBAC
    int nBB0;                               // 0xBB0
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x4];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x27];
    int nBE8;                               // 0xBE8
    int nBEC;                               // 0xBEC
    unsigned char nBF0;                     // 0xBF0
    char _unk0xBF1[0x13F];
    unsigned char nD30;                     // 0xD30
    char _unk0xD31[0x7];
    int nD38;                               // 0xD38
    int nD3C;                               // 0xD3C
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                             // 0xD50
    unsigned char nD58;                     // 0xD58
    unsigned char nD59;                     // 0xD59
    unsigned char nD5A;                     // 0xD5A
    char _unk0xD5B[0x1];
    int nD5C;                               // 0xD5C
    void* pD60;                             // 0xD60
    void* pD68;                             // 0xD68
};
struct Object_143F5C0F0
{
    char _unk0x00[0xD5C];
    unsigned char nD5C;                     // 0xD5C
};
struct Object_143F5C360
{
    char aData[0xD70];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F5C360(void* pFirst, void* pSecond);   // 0x0000000143F5BC70
};
struct Object_143F5C3D0
{
    char _unk0x00[0x144];
    unsigned char n144;                     // 0x144
};
struct Object_143F5C3D0_in5A340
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
struct sub_0000000143F5BEE0
{
    sub_0000000143F5BEE0(void*);   // 0x0000000143F5BEE0
    ~sub_0000000143F5BEE0();   // 0x0000000143F5C070
    void* _unk0x00[1];
};

extern char g_00000001489C9305[];   // 0x00000001489C9305
extern char g_00000001489C95B8[];   // 0x00000001489C95B8
extern char g_0000000149C91CC8[];   // 0x0000000149C91CC8


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

void sub_0000000143F5C0F0(Object_143F5C0F0** pArg1, ...);
Object_143F5C360* sub_0000000143F5C360(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F58FE0
void sub_0000000143F58FE0(D2RLoadingStrc* pArg1)
{
    if (sub_0000000143F5A630((Object_143F5A630*)pArg1))
        sub_0000000143F5A340(pArg1);
    sub_00000001415DA900(pArg1);
}

// 0x0000000143F59020
void sub_0000000143F59020(Object_143F59020* pArg1)
{
    int nLocal1 = sub_00000001403F2ED0();
    void* pLocal2 = UISystem::GetPanel("HireMenuPanel");
    bool nLocal3 = UISystem::GetRenderingToHD() && pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2);
    bool nLocal4 = (nLocal1 == 2 || nLocal3) && pArg1->nB98;
    if (pArg1->nD58 != nLocal4)
    {
        void* pLocal5 = pArg1->pB9C;
        if (sub_00000001416CC840())
        {
            sub_000000014069E0A0((Object_14069E0A0*)(&pLocal5), (Object_14069E0A0_1*)(&pArg1->nBA4));
        }
        void* pLocal7;
        if (nLocal4)
        {
            void* pLocal6 = pLocal5;
            pLocal7 = &pLocal6;
        }
        else
        {
            void* pLocal8 = sub_0000000141094DD0((Object_141094DD0_1*)(&pLocal5));
            pLocal7 = &pLocal8;
        }
        void* pLocal9 = pLocal7;
        void* pLocal10 = pLocal9;
        void* pLocal12;
        void* pLocal11 = sub_0000000140728570(pArg1, &pLocal12);
        void* pLocal13 = sub_00000001403576C0((Object_1403576C0_1*)pLocal11, (Object_1403576C0_2*)pLocal10);
        ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0(&pLocal13);
        pArg1->nD58 = (unsigned char)nLocal4;
    }
    bool nLocal14 = nLocal1 == 1 && pArg1->nB98;
    if (pArg1->nD59 != nLocal14)
    {
        void* pLocal15 = pArg1->pBAC;
        if (sub_00000001416CC840())
        {
            sub_000000014069E0A0((Object_14069E0A0*)(&pLocal15), (Object_14069E0A0_1*)(&pArg1->nBB4));
        }
        void* pLocal17;
        if (nLocal14)
        {
            void* pLocal16 = pLocal15;
            pLocal17 = &pLocal16;
        }
        else
        {
            void* pLocal18 = sub_0000000141094DD0((Object_141094DD0_1*)(&pLocal15));
            pLocal17 = &pLocal18;
        }
        void* pLocal19 = pLocal17;
        void* pLocal20 = pLocal19;
        void* pLocal22;
        void* pLocal21 = sub_0000000140728570(pArg1, &pLocal22);
        void* pLocal23 = sub_00000001403576C0((Object_1403576C0_1*)pLocal21, (Object_1403576C0_2*)pLocal20);
        ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0(&pLocal23);
        pArg1->nD59 = (unsigned char)nLocal14;
    }
    bool nLocal24 = sub_00000001404032B0(6) && pArg1->nB98;
    if (pArg1->nD5A != nLocal24)
    {
        void* pLocal26;
        if (nLocal24)
        {
            void* pLocal25 = pArg1->pD38;
            pLocal26 = &pLocal25;
        }
        else
        {
            void* pLocal27 = sub_0000000141094DD0((Object_141094DD0_1*)(&pArg1->pD38));
            pLocal26 = &pLocal27;
        }
        void* pLocal28 = pLocal26;
        void* pLocal29 = pLocal28;
        void* pLocal31;
        void* pLocal30 = sub_0000000140728570(pArg1, &pLocal31);
        void* pLocal32 = sub_00000001403576C0((Object_1403576C0_1*)pLocal30, (Object_1403576C0_2*)pLocal29);
        ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0(&pLocal32);
        pArg1->nD5A = (unsigned char)nLocal24;
    }
    pArg1->nD5C = sub_0000000143F5A630((Object_143F5A630*)pArg1);
    if (pArg1->nD5C)
    {
        if (sub_0000000140336790())
        {
            sub_00000001415DAC90((Object_1415DAC90*)pArg1);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1);
        }
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1);
        if (pArg1->pD60 && sub_000000014040F370(pArg1->pD60))
        {
            void* pLocal33 = pArg1->pD60;
            sub_0000000143F5C3D0((Object_143F5C3D0*)pLocal33, 0);
        }
        pArg1->n679 = 0;
    }
    ((Interface_143F59020*)pArg1)->vf9(!pArg1->n67A ? true : false);
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelUpButtonWidget.cpp"
    if (BC_VERIFY_HAND((void*)(unsigned long long)pArg1->nD5C < sub_0000000143F5B930(pArg1->aBF0), (&c0 = *(const Reported*)pArg1), "m_activeTypesBitfield < blz::size(m_labels)", "\"ShouldDisplay() reported active types that don't exist\"", sub_0000000143F5B5C0, "ShouldDisplay() reported active types that don't exist", &c0.nD5C))
    {
        if (pArg1->nB98 && pArg1->pD50)
        {
            if (pArg1->n67A)
            {
                ((Interface_143F59020_1*)pArg1->pD50)->vf9(0);
                ((Interface_143F59020_1*)pArg1->pD50)->vf10(0);
            }
            else
            {
                void* pLocal34 = pArg1->pD50;
                void* pLocal35 = &pArg1->aBF0[pArg1->nD5C];
                Object_143F59020_2 tLocal36;
                ((sub_00000001403C03E0_Pair*)pLocal35)->Make(&tLocal36);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal34, &tLocal36);
                ((Interface_143F59020_1*)pArg1->pD50)->vf9(1);
                ((Interface_143F59020_1*)pArg1->pD50)->vf10(1);
            }
        }
        else
        {
            if (pArg1->pD50)
            {
                ((Interface_143F59020_1*)pArg1->pD50)->vf9(0);
                ((Interface_143F59020_1*)pArg1->pD50)->vf10(0);
            }
        }
    }
    else
    {
        pArg1->nD5C = 0;
    }
    if (pArg1->pD60 && sub_000000014040F370(pArg1->pD60))
    {
        if (sub_0000000140336790())
        {
            if (!sub_00000001406B4920())
            {
                void* pLocal37 = pArg1->pD60;
                sub_0000000143F5C3D0((Object_143F5C3D0*)pLocal37, 0);
            }
        }
        else
        {
            unsigned long long tmpLocal31 = TIME_GetNanoseconds();
            float fLocal38 = (float)(tmpLocal31 - (long long)pArg1->pD68) / 1e+09f;
            if (fLocal38 >= 60.0f)
            {
                void* pLocal39 = pArg1->pD60;
                sub_0000000143F5C3D0((Object_143F5C3D0*)pLocal39, 0);
            }
        }
    }
    sub_00000001415DA280((Object_1415DA280*)pArg1);
}

// 0x0000000143F59980
void sub_0000000143F59980(Object_143F59980* pArg1)
{
    Object_143F59980_1 tLocal1;
    if (pArg1->nB98)
    {
        if (pArg1->n67A)
        {
            sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
            return;
        }
        if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->nD40)))
        {
            sub_000000014040DD50((Object_14040DD50*)(&tLocal1.n40));
            void* pLocal2 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->nBE8), sub_000000014069E380((Object_14069E330*)pArg1));
            void* pLocal3 = sub_00000001403576C0((Object_1403576C0_1*)sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal1)), (Object_1403576C0_2*)(&pLocal2));
            void* pLocal4 = &pArg1->nD40;
            sub_00000001415B6B30((Object_1415B6B30*)pLocal4, (Object_1415B6B30_1*)(&pLocal3), (Object_1415B7510*)(&tLocal1.n40), sub_000000014069E380((Object_14069E330*)pArg1));
        }
    }
    if ((!pArg1->pD50 || !sub_000000014038FF10((Object_14038FF10*)pArg1->pD50)) && sub_00000001415E72B0(pArg1))
    {
        sub_000000014040DFB0((Object_14040DFB0*)(&tLocal1.nF0));
        tLocal1.p22C = pArg1->pD30;
        *(Object_143F59980_2*)(&tLocal1.n08) = *(Object_143F59980_2*)sub_000000014069E3F0(pArg1, &tLocal1.n30);
        void* pLocal5 = c_str(&pArg1->aBF0[pArg1->nD5C]);
        *(Object_143F59980_2*)(&tLocal1.n20) = *(Object_143F59980_2*)(&tLocal1.n08);
        sub_000000014158FB40(pLocal5, &tLocal1.n20, &tLocal1.nF0, g_00000001489C9305);
    }
    sub_00000001415DA730(pArg1);
}

// 0x0000000143F59BC0
void sub_0000000143F59BC0(Object_143F59BC0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->nB94; ++nLocal1)
    {
        int nLocal2 = pArg1->anB88[nLocal1];
        int nLocal3 = 1 << nLocal1;
        if (pArg1->nD5C & nLocal3)
        {
            switch (nLocal2)
            {
            case 0:
                sub_00000001404035B0(4, 0);
                break;
            case 1:
                sub_00000001404035B0(2, 0);
                break;
            case 2:
                sub_00000001404035E0(16, 0);
                sub_0000000140403610(14, false);
            }
            if (pArg1->pD60 && sub_000000014040F370(pArg1->pD60))
            {
                Object_143F5C3D0* pLocal4 = pArg1->pD60;
                sub_0000000143F5C3D0(pLocal4, 0);
            }
        }
    }
}

// 0x0000000143F59CF0
void* sub_0000000143F59CF0()
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelUpButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "type", 5, 2952, TYPE_OF("LevelUpType"), 4, 3, 2964 },
        { "isFloating", TYPE_NONE(1), 2968, nullptr, 1, -1, -1 },
        { "leftPanelOffset", 4, 2972, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "leftPanel800BonusOffset", 4, 2980, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "rightPanelOffset", 4, 2988, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "rightPanel800BonusOffset", 4, 2996, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "socketFilename", TYPE_NONE(3), 3008, nullptr, 40, -1, -1 },
        { "socketOffset", 4, 3048, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "labels", TYPE_NONE(3), 3056, nullptr, 40, 8, -1 },
        { "tooltipOffset", 4, 3376, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "newStatsButtonOverlapOffset", 4, 3384, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F5BEE0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F5A340
void sub_0000000143F5A340(void* pArg1)
{
    if (((Object_143F5A340_in5A340*)pArg1)->pD60)
    {
        ((Object_143F5A340_in5A340*)pArg1)->pD60->Slot9(true);
        ((Object_143F5A340_in5A340*)pArg1)->pD60->Slot10(true);
        Object_143F5C3D0_in5A340* pLocal1 = ((Object_143F5A340_in5A340*)pArg1)->pD60;
        sub_00000001415FD260(pLocal1, 1);
        Object_143F5C3D0_in5A340* pLocal2 = ((Object_143F5A340_in5A340*)pArg1)->pD60;
        sub_0000000143F5C3D0((Object_143F5C3D0*)pLocal2, 1);
        Object_143F5C3D0_in5A340* pLocal3 = ((Object_143F5A340_in5A340*)pArg1)->pD60;
        sub_00000001415B7850((Object_1415B7850*)pLocal3, 0);
        void* pLocal4 = (void*)TIME_GetNanoseconds();
        ((Object_143F5A340_in5A340*)pArg1)->pD68 = pLocal4;
    }
}

// 0x0000000143F5A450
bool sub_0000000143F5A450(int nArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    switch (nArg1)
    {
    case 0:
    {
        bool bLocal2 = pLocal1 ? (STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 5, 0) > 0) : false;
        if (((bool(*)(int))sub_00000001404032B0)(7) != bLocal2)
        {
            sub_00000001406B48F0(4);
            if (bLocal2)
            {
                sub_00000001404035B0(7, 0);
            }
            else
            {
                sub_00000001404035E0(7, 0);
            }
        }
        return bLocal2;
    }
    case 1:
    {
        bool bLocal3 = pLocal1 ? (STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 4, 0) > 0) : false;
        if (((bool(*)(int))sub_00000001404032B0)(6) != bLocal3)
        {
            sub_00000001406B48F0(2);
            if (bLocal3)
            {
                sub_00000001404035B0(6, 0);
            }
            else
            {
                sub_00000001404035E0(6, 0);
            }
        }
        return bLocal3;
    }
    case 2:
    {
        bool bLocal4 = ((bool(*)(int))sub_00000001404032B0)(16);
        if (CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
        {
            bLocal4 = false;
            sub_00000001404035E0(16, 0);
        }
        return bLocal4;
    }
    default:
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelUpButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Unknown level up type\"", sub_0000000143F5B460, "Unknown level up type", &nArg1);
        return false;
    }
}

// 0x0000000143F5A630
int sub_0000000143F5A630(Object_143F5A630* pArg1)
{
    if (pArg1->nB98 && (sub_00000001403F2ED0() == 3 || sub_00000001404032B0(9) || sub_00000001404032B0(27)))
        return 0;
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < pArg1->nB94; ++nLocal2)
    {
        int nLocal3 = pArg1->anB88[nLocal2];
        int nLocal4 = 1 << nLocal2;
        if (sub_0000000143F5A450(nLocal3))
        {
            if (!pArg1->nB98)
                nLocal1 |= nLocal4;
            else
            {
                switch (nLocal3)
                {
                case 0:
                    if (!sub_00000001404032B0(4) && !sub_00000001404032B0(11) && (!sub_00000001404032B0(21) || !sub_00000001404032B0(1)))
                    {
                        if (UISystem::GetRenderingToHD() && (sub_00000001404032B0(3) || sub_00000001404032B0(5)))
                            break;
                        nLocal1 |= nLocal4;
                    }
                    break;
                case 1:
                    if (!sub_00000001404032B0(2) && (!sub_00000001404032B0(21) || !sub_00000001404032B0(1)) && (!sub_00000001404032B0(21) || !sub_00000001404032B0(4)) && !sub_00000001404032B0(11))
                    {
                        if (UISystem::GetRenderingToHD() && (sub_00000001404032B0(3) || sub_00000001404032B0(5)))
                            break;
                        nLocal1 |= nLocal4;
                    }
                    break;
                case 2:
                    if (!sub_00000001404032B0(14))
                    {
                        if (UISystem::GetRenderingToHD() && (sub_00000001404032B0(3) || sub_00000001404032B0(5)))
                            break;
                        nLocal1 |= nLocal4;
                    }
                }
            }
        }
    }
    return nLocal1;
}

// 0x0000000143F5BC70
void* sub_0000000143F5BC70(Object_143F5BC70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C95B8;
    __stosb((unsigned char*)(&pArg1->nB88), 0, 12);
    pArg1->nB94 = 0;
    pArg1->nB98 = 0;
    pArg1->nB9C = 0;
    pArg1->nBA0 = 0;
    pArg1->nBA4 = 0;
    pArg1->nBA8 = 0;
    pArg1->nBAC = 0;
    pArg1->nBB0 = 0;
    pArg1->nBB4 = 0;
    pArg1->nBB8 = 0;
    sub_0000000140339830(&pArg1->nBC0);
    pArg1->nBE8 = 0;
    pArg1->nBEC = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->nBF0, 40, 8, (void(*)(void*))(void*)sub_0000000140339830);
    __stosb((unsigned char*)(&pArg1->nD30), 0, 8);
    pArg1->nD38 = 0;
    pArg1->nD3C = 0;
    sub_000000014041C410(&pArg1->nD40);
    pArg1->pD50 = nullptr;
    pArg1->nD58 = 0;
    pArg1->nD59 = 0;
    pArg1->nD5A = 0;
    pArg1->nD5C = 0;
    pArg1->pD60 = nullptr;
    pArg1->pD68 = nullptr;
    return pArg1;
}

// 0x0000000143F5BFE0
void sub_0000000143F5BFE0(Object_1415E6640* pArg1)
{
    pArg1->p00 = g_00000001489C95B8;
    sub_00000001415B67F0(&pArg1->nD40);
    VectorDestructorIterator((long long)(&pArg1->nBF0), 40, 8, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->nBC0));
    sub_0000000140743EA0(pArg1);
}

// 0x0000000143F5C0F0
void sub_0000000143F5C0F0(Object_143F5C0F0** pArg1, ...)
{
    sub_0000000143F5B5C0(g_0000000149C91CC8, (void*)"ShouldDisplay() reported active types that don't exist", &(*pArg1)->nD5C);
}

// 0x0000000143F5C360
Object_143F5C360* sub_0000000143F5C360(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F5C360(pFirst, pSecond);
}

// 0x0000000143F5C3D0
void sub_0000000143F5C3D0(Object_143F5C3D0* pArg1, unsigned char nArg2)
{
    pArg1->n144 = nArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F58E60, 0x0000000143F5C280
