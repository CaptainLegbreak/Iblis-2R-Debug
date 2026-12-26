// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[3420];
    char nD5C;
};

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14038FF10;
struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_141094DD0_1;
struct Object_1415D8460_1;
struct Object_1415DA280;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_143F5A630;
struct Object_143F5C3D0;
struct Object_143F59020;
struct Object_143F59020_1;
struct Object_143F59020_2;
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014069E0A0(Object_14069E0A0*, Object_14069E0A0_1*);   // 0x000000014069E0A0
bool sub_00000001406B4920();   // 0x00000001406B4920
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_0000000141094DD0(Object_141094DD0_1*);   // 0x0000000141094DD0
bool GetRenderingToHD();   // 0x000000014158F0B0
void* GetPanel(void*);   // 0x000000014158F760
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DA280(Object_1415DA280*);   // 0x00000001415DA280
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DAC90(Object_1415DAC90*);   // 0x00000001415DAC90
int sub_00000001416CC840();   // 0x00000001416CC840
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143F5A630(Object_143F5A630*);   // 0x0000000143F5A630
bool sub_0000000143F5B5C0(D2AssertSite*, const char*, const void*);   // 0x0000000143F5B5C0
// iblis: differs the variables are handed on by their address
void* sub_0000000143F5B930(void*);   // 0x0000000143F5B930
void sub_0000000143F5C3D0(Object_143F5C3D0*, unsigned char);   // 0x0000000143F5C3D0

// 0x0000000143F59020
void sub_0000000143F59020(Object_143F59020* pArg1)
{
    int nLocal1 = sub_00000001403F2ED0();
    void* pLocal2 = GetPanel((void*)"HireMenuPanel");
    bool nLocal3 = GetRenderingToHD() && pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2);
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
