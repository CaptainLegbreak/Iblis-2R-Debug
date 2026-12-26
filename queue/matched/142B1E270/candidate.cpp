// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_141119BE0;
struct Object_14112F1D0_1;
struct Object_1413ADA20;
struct Object_142B37420;
struct Object_142B38420;
struct Object_142B38420_1;
struct Object_142B1E270;
struct Object_142B1E270_1;
struct Object_142B1E270_2;
struct Object_142B1E270_3;
struct Object_142B1E270_4;
struct Object_142B1E270_5;
struct Object_142B1E270_6;
struct Object_142B1E270_7;
struct Object_142B1E270_8;
struct Object_142B1E270_9;
struct Object_142B1E270_10;
struct Object_142B1E270_11;
struct Object_142B1E270_12;
struct Object_142B1E270_13;
struct Object_142B1E270_14;
struct Object_142B1E270_15;
struct Object_142B1E270_16;
struct Object_142B1E270_17;
struct Object_142B1E270_18;
struct Object_142B1E270_19;
struct Object_142B1E270_20;
struct Object_142B1E270_21;
struct Object_142B1E270_22;
struct Object_142B1E270_23;
struct Object_142B1E270_24;
struct Object_142B1E270_25;
struct Object_142B1E270_26;
struct Object_142B1E270_27;
struct Object_142B1E270
{
    void* _unk0x00[4];
};
struct Object_142B1E270_1
{
    void* _unk0x00[4];
};
struct Object_142B1E270_2
{
    void* _unk0x00[3];
};
struct Object_142B1E270_3
{
    void* _unk0x00[3];
};
struct Object_142B1E270_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_142B1E270_5* p08;            // 0x08
};
struct Object_142B1E270_5
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xE37];
    unsigned char nEF8;                 // 0xEF8
};
struct Object_142B1E270_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142B1E270_7
{
    char _unk0x00[0xF10];
    E8 nF10;                            // 0xF10
};
struct Object_142B1E270_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142B1E270_9
{
    void* _unk0x00[3];
};
struct Object_142B1E270_10
{
    void* _unk0x00[3];
};
struct Object_142B1E270_11
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_142B1E270_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_142B1E270_13
{
    unsigned char n00;                  // 0x00
};
struct Object_142B1E270_14
{
    unsigned char n00;                  // 0x00
};
struct Object_142B1E270_15
{
    Object_142B1E270_16* p00;           // 0x00
};
struct Object_142B1E270_16
{
    char _unk0x00[0xEF8];
    unsigned char nEF8;                 // 0xEF8
};
struct Object_142B1E270_17
{
    void* _unk0x00[3];
};
struct Object_142B1E270_18
{
    void* _unk0x00[3];
};
struct Object_142B1E270_19
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_142B1E270_20
{
    void* _unk0x00[3];
};
struct Object_142B1E270_21
{
    unsigned char n00;                  // 0x00
};
struct Object_142B1E270_22
{
    void* p00;                          // 0x00
};
struct Object_142B1E270_23
{
    void* _unk0x00[3];
};
struct Object_142B1E270_24
{
    void* _unk0x00[3];
};
struct Object_142B1E270_25
{
    long long _unk0x00[260];
};
struct Object_142B1E270_26
{
    char _unk0x00[0x8];
    Object_142B1E270_27* p08;           // 0x08
};
struct Object_142B1E270_27
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
struct Array_1407CFF00
{
    ~Array_1407CFF00();   // 0x0000000142B3E530
    void* _unk0x00[1];
};
extern char g_000000014AFC3650[];   // 0x000000014AFC3650
extern char g_000000014AFC3660[];   // 0x000000014AFC3660
extern char g_000000014AFC3758[];   // 0x000000014AFC3758
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001408689A0(void*, void*);   // 0x00000001408689A0
void* sub_000000014087AF60(void*);   // 0x000000014087AF60
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void sub_000000014112F1D0(Object_14112F1D0_1*, void*);   // 0x000000014112F1D0
void* sub_00000001412AEAB0(void*, void*);   // 0x00000001412AEAB0
void sub_00000001412C7710(void*);   // 0x00000001412C7710
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_0000000141384710(void*);   // 0x0000000141384710
bool sub_00000001413ADA00(void*);   // 0x00000001413ADA00
bool sub_00000001413ADA20(Object_1413ADA20*);   // 0x00000001413ADA20
void* sub_00000001413ADB10(void*);   // 0x00000001413ADB10
void* sub_00000001413D7140(void*);   // 0x00000001413D7140
void* sub_00000001413E4040(void*);   // 0x00000001413E4040
void sub_00000001413F61E0(void*, void*);   // 0x00000001413F61E0
void* sub_0000000142AAED30(void*);   // 0x0000000142AAED30
void* sub_0000000142AB19E0(void*);   // 0x0000000142AB19E0
void* LoadNonEntityPak(void*, void*, int);   // 0x0000000142B1DC80
void* sub_0000000142B35980(void*, void*);   // 0x0000000142B35980
void* sub_0000000142B37420(Object_142B37420*, Object_142B37420*, unsigned char);   // 0x0000000142B37420
void* sub_0000000142B38420(Object_142B38420_1*, Object_142B38420*, void*, void*, unsigned char);   // 0x0000000142B38420
// iblis: differs the caller passes 1 byte
void* sub_0000000142B388A0(void*, void*);   // 0x0000000142B388A0
void* sub_0000000142B3AF10(void*, void*);   // 0x0000000142B3AF10
void* sub_0000000142B3B070(void*, void*);   // 0x0000000142B3B070
void sub_0000000142B3B950(void*, void*);   // 0x0000000142B3B950
void sub_0000000142B3CCB0(void*);   // 0x0000000142B3CCB0
void sub_0000000142B3CD00(void*);   // 0x0000000142B3CD00
void sub_0000000142B3D020(void*);   // 0x0000000142B3D020
void sub_0000000142B3E740(void*);   // 0x0000000142B3E740
void sub_0000000142B3EE80(void*);   // 0x0000000142B3EE80
void sub_0000000142B3EEA0(void*);   // 0x0000000142B3EEA0
void sub_0000000142B3EFE0(void*);   // 0x0000000142B3EFE0
void* sub_0000000142B3F4C0(void*, void*);   // 0x0000000142B3F4C0
void* sub_0000000142B3F5C0(void*, void*);   // 0x0000000142B3F5C0
void sub_0000000142B3F620(void*, void*);   // 0x0000000142B3F620
bool sub_0000000142B3FCD0(void*, void*);   // 0x0000000142B3FCD0
bool sub_0000000142B3FD20(void*, void*);   // 0x0000000142B3FD20
bool sub_0000000142B3FD70(void*, void*);   // 0x0000000142B3FD70
void* sub_0000000142B401D0(void*, void*);   // 0x0000000142B401D0
void* sub_0000000142B40330(void*, void*);   // 0x0000000142B40330
void* sub_0000000142B40490(void*, void*);   // 0x0000000142B40490
void* sub_0000000142B40770(void*, void*);   // 0x0000000142B40770
void* sub_0000000142B40850(void*);   // 0x0000000142B40850
void* sub_0000000142B408D0(void*);   // 0x0000000142B408D0
void* sub_0000000142B408F0(void*);   // 0x0000000142B408F0
void* sub_0000000142B40910(void*);   // 0x0000000142B40910
void* sub_0000000142B40F10(void*);   // 0x0000000142B40F10
void sub_0000000142B40FC0(void*);   // 0x0000000142B40FC0
void sub_0000000142B41070(void*);   // 0x0000000142B41070
void* sub_0000000142B55FF0(void*, void*);   // 0x0000000142B55FF0
void sub_0000000142B560F0(void*, void*);   // 0x0000000142B560F0
void sub_0000000142B561F0(void*, void*);   // 0x0000000142B561F0
void* sub_0000000142B56D90(void*);   // 0x0000000142B56D90
void* sub_0000000142B56EF0(void*);   // 0x0000000142B56EF0
void sub_0000000142B570C0(void*);   // 0x0000000142B570C0
void* sub_0000000142B57A10(void*, void*);   // 0x0000000142B57A10
void sub_0000000142B57A80(void*, void*);   // 0x0000000142B57A80
void sub_0000000142B57AF0(void*, void*);   // 0x0000000142B57AF0
void* sub_0000000142B57FD0(void*);   // 0x0000000142B57FD0
void* sub_0000000142B581E0(void*);   // 0x0000000142B581E0
void sub_0000000142B58530(void*, void*);   // 0x0000000142B58530
void* sub_0000000142B585F0(void*, void*, void*);   // 0x0000000142B585F0
void sub_0000000142B5B260(void*, void*);   // 0x0000000142B5B260
void sub_0000000142B5B9E0(void*, void*);   // 0x0000000142B5B9E0
void* sub_0000000142B5BBE0(void*);   // 0x0000000142B5BBE0
void* sub_0000000142B5BDE0(void*);   // 0x0000000142B5BDE0
int sub_0000000142B5BE40(void**);   // 0x0000000142B5BE40
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void Flush(void*);   // 0x0000000142B87080
}

struct Frame_142B1E270_1
{
    void* pLocal13;
    int nLocal8;
    int nLocal26;
    Object_142B1E270_6* pLocal11;
    Object_142B1E270_4* pLocal7;
    Object_142B1E270_8* pLocal18;
    void* pLocal9;
    void* pLocal16;
    Object_142B1E270_12* pLocal27;
    void* pLocal37;
    void* pLocal45;
    void* pLocal4;
    void* pLocal10;
    void* pLocal17;
    void* pLocal20;
    void* pLocal21;
    void* pLocal15;
    void* pLocal22;
    void* pLocal36;
    Object_142B1E270_14* pLocal34;
    void* pLocal41;
    Object_142B1E270_19* pLocal44;
    Object_142B1E270_11 tLocal25;
    void* pLocal35;
    void* pLocal12;
    void* pLocal14;
    void* pLocal19;
    void* pLocal3;
    void* pLocal32;
    void* pLocal33;
    void* pLocal40;
    void* pLocal39;
    void* pLocal51;
    void* pLocal53;
    void* pLocal54;
    void* pLocal55;
    void* pLocal56;
    void* pLocal58;
    Object_142B1E270_20 tLocal46;
    Object_142B1E270_2 tLocal5;
    Object_142B1E270_9 tLocal23;
    Object_142B1E270_17 tLocal42;
    Object_142B1E270 tLocal1;
    void* pLocal52;
    void* pLocal57;
    Object_142B1E270_23 tLocal59;
    Object_142B1E270_1 tLocal2;
    Object_142B1E270_3 tLocal6;
    Object_142B1E270_10 tLocal24;
    Object_142B1E270_18 tLocal43;
    Object_142B1E270_24 tLocal60;
    Object_142B1E270_25 tLocal61;
};

// 0x0000000142B1E270
void sub_0000000142B1E270()
{
    Frame_142B1E270_1 tFrame1;
    sub_0000000142B3CD00(&tFrame1.tLocal1);
    sub_0000000142B3CCB0(&tFrame1.tLocal2);
    sub_0000000140A26B90(&tFrame1.pLocal3, g_000000014AFC3650);
    sub_0000000142B5B260(&tFrame1.tLocal1, sub_0000000142B5BBE0(g_000000014AFC3660));
    tFrame1.pLocal4 = g_000000014AFC3660;
    sub_0000000142B55FF0(tFrame1.pLocal4, &tFrame1.tLocal5);
    sub_0000000142B57A10(tFrame1.pLocal4, &tFrame1.tLocal6);
    for (; sub_0000000142B3FCD0(&tFrame1.tLocal5, &tFrame1.tLocal6); sub_0000000142B40F10(&tFrame1.tLocal5))
    {
        tFrame1.pLocal7 = (Object_142B1E270_4*)sub_0000000142B408D0(&tFrame1.tLocal5);
        tFrame1.nLocal8 = tFrame1.pLocal7->n00;
        tFrame1.pLocal9 = 0;
        tFrame1.pLocal10 = &tFrame1.pLocal7->p08->nEF8;
        tFrame1.pLocal11 = (Object_142B1E270_6*)sub_0000000142B56D90(tFrame1.pLocal10);
        tFrame1.pLocal12 = sub_0000000142B57FD0(tFrame1.pLocal10);
        for (; tFrame1.pLocal11 != tFrame1.pLocal12; tFrame1.pLocal11 = (Object_142B1E270_6*)(&tFrame1.pLocal11->n08))
        {
            sub_00000001412AEAB0(&tFrame1.pLocal13, tFrame1.pLocal11);
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp"
            D2_ASSERT_TEXT_MESSAGE(((Object_142B1E270_7*)sub_0000000141384710(&tFrame1.pLocal13))->nF10 != (E8)6, "subManifest->subPakType != SubPakData::Type::None", "SubPaks must have a type");
            if (((Object_142B1E270_7*)sub_0000000141384710(&tFrame1.pLocal13))->nF10 <= (E8)4)
            {
                tFrame1.pLocal9 = &tFrame1.pLocal13;
                sub_0000000142B3F620(sub_0000000142B40330(&tFrame1.tLocal2, &tFrame1.nLocal8), &tFrame1.pLocal13);
            }
            sub_00000001412C7710(&tFrame1.pLocal13);
            break;
            sub_00000001412C7710(&tFrame1.pLocal13);
        }
        if (tFrame1.pLocal9)
        {
            tFrame1.pLocal14 = &tFrame1.pLocal7->p08->nEF8;
            sub_0000000142B58530(tFrame1.pLocal14, tFrame1.pLocal9);
        }
        tFrame1.pLocal15 = sub_0000000142B40490(&tFrame1.tLocal1, &tFrame1.nLocal8);
        tFrame1.pLocal16 = &tFrame1.pLocal7->p08->nC0;
        sub_00000001408689A0(tFrame1.pLocal15, sub_0000000142B5BDE0(tFrame1.pLocal16));
        tFrame1.pLocal17 = tFrame1.pLocal16;
        tFrame1.pLocal18 = (Object_142B1E270_8*)sub_0000000142B56EF0(tFrame1.pLocal17);
        tFrame1.pLocal19 = sub_0000000142B581E0(tFrame1.pLocal17);
        for (; tFrame1.pLocal18 != tFrame1.pLocal19; tFrame1.pLocal18 = (Object_142B1E270_8*)(&tFrame1.pLocal18->n08))
        {
            tFrame1.pLocal20 = tFrame1.pLocal18;
            if (sub_0000000141384130(tFrame1.pLocal20))
            {
                tFrame1.pLocal21 = sub_00000001413ADB10(sub_000000014110FCC0(tFrame1.pLocal20));
                if (!sub_00000001403975D0(tFrame1.pLocal21))
                {
                    sub_000000014112F1D0((Object_14112F1D0_1*)tFrame1.pLocal15, tFrame1.pLocal21);
                }
            }
        }
        sub_0000000142B570C0(tFrame1.pLocal16);
    }
    ((sub_00000001433997B0_Guard*)(&tFrame1.pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    tFrame1.pLocal22 = &tFrame1.tLocal2;
    sub_0000000142B560F0(tFrame1.pLocal22, &tFrame1.tLocal23);
    sub_0000000142B57A80(tFrame1.pLocal22, &tFrame1.tLocal24);
    for (; sub_0000000142B3FD20(&tFrame1.tLocal23, &tFrame1.tLocal24); sub_0000000142B40FC0(&tFrame1.tLocal23))
    {
        sub_0000000142B3B950(&tFrame1.tLocal25, sub_0000000142B408F0(&tFrame1.tLocal23));
        tFrame1.nLocal26 = tFrame1.tLocal25.n00;
        tFrame1.pLocal27 = (Object_142B1E270_12*)sub_0000000142B40770(g_000000014AFC3758, &tFrame1.nLocal26);
        unsigned char nLocal28 = tFrame1.pLocal27->n00 ? (unsigned char)sub_00000001413ADA00(sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350())) : (unsigned char)sub_00000001413ADA20((Object_1413ADA20*)sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350()));
        unsigned char nLocal30;
        unsigned char nLocal29 = ((Object_142B1E270_13*)sub_0000000142B388A0(&nLocal30, &nLocal28))->n00;
        unsigned char nLocal31 = nLocal29;
        tFrame1.pLocal32 = sub_00000001413E4040(&tFrame1.pLocal27->n20);
        tFrame1.pLocal33 = sub_00000001413D7140(&tFrame1.pLocal27->n20);
        tFrame1.pLocal34 = (Object_142B1E270_14*)sub_0000000142B37420((Object_142B37420*)tFrame1.pLocal33, (Object_142B37420*)tFrame1.pLocal32, nLocal31);
        if (tFrame1.pLocal34)
        {
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\resource_manager.cpp"
            D2_ASSERT_TEXT(sub_0000000142B5BE40(&tFrame1.pLocal35) == 1, "hashPair.second.use_count() == 1");
            sub_0000000142B3B070(&tFrame1.pLocal36, 0);
            sub_0000000142B3F5C0(&tFrame1.pLocal35, &tFrame1.pLocal36);
            sub_00000001412C7710(&tFrame1.pLocal36);
            LoadNonEntityPak(&tFrame1.pLocal37, c_str(&tFrame1.pLocal34->n00), 1);
            unsigned char nLocal38 = nLocal28;
            ((Object_142B1E270_7*)sub_0000000141384710(&tFrame1.pLocal37))->nF10 = (E8)nLocal38;
            sub_0000000140A26B90(&tFrame1.pLocal39, g_000000014AFC3650);
            tFrame1.pLocal40 = &((Object_142B1E270_15*)sub_0000000142B401D0(g_000000014AFC3660, &tFrame1.nLocal26))->p00->nEF8;
            sub_00000001413F61E0(tFrame1.pLocal40, &tFrame1.pLocal37);
            ((sub_00000001433997B0_Guard*)(&tFrame1.pLocal39))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            sub_00000001412C7710(&tFrame1.pLocal37);
        }
        sub_0000000142B3E740(&tFrame1.tLocal25);
    }
    Renderer::Flush(sub_0000000142B78350());
    tFrame1.pLocal41 = &tFrame1.tLocal1;
    sub_0000000142B561F0(tFrame1.pLocal41, &tFrame1.tLocal42);
    sub_0000000142B57AF0(tFrame1.pLocal41, &tFrame1.tLocal43);
    for (; sub_0000000142B3FD70(&tFrame1.tLocal42, &tFrame1.tLocal43); sub_0000000142B41070(&tFrame1.tLocal42))
    {
        tFrame1.pLocal44 = (Object_142B1E270_19*)sub_0000000142B40910(&tFrame1.tLocal42);
        tFrame1.pLocal45 = &tFrame1.pLocal44->n08;
        sub_0000000142B3D020(&tFrame1.tLocal46);
        sub_0000000142B5B9E0(&tFrame1.tLocal46, sub_000000014087AF60(tFrame1.pLocal45));
        Object_142B1E270_21 tLocal48 = {};
        unsigned char nLocal47 = tLocal48.n00;
        unsigned char nLocal49 = nLocal47;
        unsigned char nLocal50 = nLocal49;
        tFrame1.pLocal51 = ((Object_142B1E270_22*)sub_0000000142B35980(&tFrame1.pLocal52, &tFrame1.tLocal46))->p00;
        tFrame1.pLocal53 = tFrame1.pLocal51;
        tFrame1.pLocal54 = tFrame1.pLocal53;
        tFrame1.pLocal55 = sub_0000000142AB19E0(tFrame1.pLocal45);
        tFrame1.pLocal56 = sub_0000000142AAED30(tFrame1.pLocal45);
        sub_0000000142B38420((Object_142B38420_1*)(&tFrame1.pLocal57), (Object_142B38420*)tFrame1.pLocal56, tFrame1.pLocal55, tFrame1.pLocal54, nLocal50);
        sub_0000000140A26B90(&tFrame1.pLocal58, g_000000014AFC3650);
        sub_0000000142B585F0(g_000000014AFC3660, &tFrame1.tLocal59, &tFrame1.pLocal44->n00);
        if (sub_0000000142B3FCD0(&tFrame1.tLocal59, sub_0000000142B57A10(g_000000014AFC3660, &tFrame1.tLocal60)))
        {
            sub_0000000142B3AF10(&tFrame1.tLocal61, &tFrame1.tLocal46);
            sub_0000000142B3F4C0(&((Object_142B1E270_26*)sub_0000000142B40850(&tFrame1.tLocal59))->p08->nC0, &tFrame1.tLocal61);
            ((Array_1407CFF00*)(&tFrame1.tLocal61))->Array_1407CFF00::~Array_1407CFF00();
        }
        ((sub_00000001433997B0_Guard*)(&tFrame1.pLocal58))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        sub_0000000142B3EFE0(&tFrame1.tLocal46);
    }
    sub_0000000142B3EE80(&tFrame1.tLocal2);
    sub_0000000142B3EEA0(&tFrame1.tLocal1);
}
