#include "D2Assert.h"
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.


struct D2AssertSite;
struct Object_140675AB0;
struct Object_140680A10;
struct Object_14106FAB0_1;
struct Object_141133560;
struct Object_1413AE450;
struct Object_1413AF540;
struct Object_141441050_1;
struct Object_141446B90_8;
struct Object_1417BFF30;
struct Object_142E88120;
struct Object_142E88180;
struct Object_142E881B0;
struct Object_142E88210;
struct Object_142E88250;
struct Object_142E88250_1;
struct Object_142E88410;
struct Object_142E88430;
struct Object_142E88430_1;
struct Object_142E88580;
struct Object_142E885A0;
struct Object_142E885D0;
struct Object_142E88D60;
struct Object_142FD98B0;
struct Object_142FD9D60;
struct UNIT;
struct Object_14113C970;
struct Object_14113C970_1;
struct Object_14113C970_2;
struct Object_14113C970_3;
struct Object_14113C970_4;
struct Object_14113C970_5;
struct Object_14113C970_6;
struct Object_14113C970_7;
struct Object_14113C970_8;
struct Object_14113C970_9;
struct Object_14113C970_10;
struct Object_14113C970_11;
struct Object_14113C970_12;
struct Object_14113C970_13;
struct Object_14113C970_14;
struct Object_14113C970_15;
struct Object_14113C970_16;
struct Object_14113C970_17;
struct Object_14113C970_18;
struct Object_14113C970_19;
struct Object_14113C970_20;
struct Object_14113C970_21;
struct Object_14113C970_22;
struct Object_14113C970_23;
struct Object_14113C970_24;
struct Object_14113C970_25;
struct Object_14113C970_26;
struct Object_14113C970_27;
struct Object_140675AB0
{
    Object_140675AB0(void*);   // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[3];
};
struct Object_14113C970
{
    unsigned char n00;                  // 0x00
};
struct Object_14113C970_1
{
    void* _unk0x00[2];
};
struct Object_14113C970_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14113C970_3
{
    int n00;                            // 0x00
};
struct Object_14113C970_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14113C970_5
{
    long long _unk0x00[8];
};
struct Object_14113C970_6
{
    long long _unk0x00[8];
};
struct Object_14113C970_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
};
struct Object_14113C970_8
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14113C970_9
{
    int n00;                            // 0x00
};
struct Object_14113C970_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
};
struct Object_14113C970_11
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3F];
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_14113C970_12
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
};
struct Object_14113C970_13
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
};
struct Object_14113C970_14
{
    void* p00;                          // 0x00
};
struct Object_14113C970_15
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14113C970_16
{
    void* p00;                          // 0x00
};
struct Object_14113C970_17
{
    int _unk0x00[3];
};
struct Object_14113C970_18
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
};
struct Object_14113C970_19
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    float f84;                          // 0x84
    unsigned char n88;                  // 0x88
    char _unk0x89[0x83];
    float f10C;                         // 0x10C
};
struct Object_14113C970_20
{
    void* _unk0x00[2];
};
struct Object_14113C970_21
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
};
struct Object_14113C970_22
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14113C970_23
{
    int n00;                            // 0x00
};
struct Object_14113C970_24
{
    void* p00;                          // 0x00
};
struct Object_14113C970_25
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14113C970_26
{
    int n00;                            // 0x00
};
struct Object_14113C970_27
{
    void* p00;                          // 0x00
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
extern char g_00000001499FCA80[];   // 0x00000001499FCA80
extern char g_000000014AA56900[];   // 0x000000014AA56900
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_0000000140672CD0(void*, int);   // 0x0000000140672CD0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014095E250(unsigned char, int);   // 0x000000014095E250
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned short sub_0000000140A48A40(UNIT*);   // 0x0000000140A48A40
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102E430(void*, unsigned char);   // 0x000000014102E430
void* sub_000000014102E460(void*, unsigned char);   // 0x000000014102E460
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105EBC0(void*, int);   // 0x000000014105EBC0
void* sub_000000014106B440(void*);   // 0x000000014106B440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
bool sub_000000014113DF10(void*, Object_140675AB0);   // 0x000000014113DF10
// iblis: differs an object is passed by value
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
bool sub_000000014113E770(UNIT*);   // 0x000000014113E770
void sub_00000001411499D0(void*, void*, int, int);   // 0x00000001411499D0
bool sub_000000014119CF40(void*, void*);   // 0x000000014119CF40
bool sub_000000014119E5A0(D2AssertSite*, const char*, const void*);   // 0x000000014119E5A0
// iblis: differs the variables are handed on by their address
void sub_00000001412386F0(void*, int);   // 0x00000001412386F0
void sub_0000000141238850(void*, int);   // 0x0000000141238850
void* sub_0000000141238C30(void*, int);   // 0x0000000141238C30
void* sub_0000000141238CF0(void*, int);   // 0x0000000141238CF0
void* sub_000000014124E590(void*, int);   // 0x000000014124E590
void* sub_000000014124E670(void*, int);   // 0x000000014124E670
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
bool sub_00000001412546B0(void*, int);   // 0x00000001412546B0
bool sub_0000000141254710(void*, int);   // 0x0000000141254710
bool sub_0000000141254950(void*, int);   // 0x0000000141254950
bool sub_0000000141254C30(void*, int);   // 0x0000000141254C30
void sub_000000014126FAD0(void*, int);   // 0x000000014126FAD0
void sub_000000014126FBC0(void*, int);   // 0x000000014126FBC0
void* sub_000000014128CEC0(void*, int);   // 0x000000014128CEC0
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_000000014128E460(void*, int);   // 0x000000014128E460
void* sub_000000014128E4D0(void*, int);   // 0x000000014128E4D0
void* sub_000000014128E540(void*, int);   // 0x000000014128E540
void* sub_000000014128E620(void*, int);   // 0x000000014128E620
int sub_00000001413883A0(int);   // 0x00000001413883A0
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001413ADBF0(void*);   // 0x00000001413ADBF0
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_00000001413AF540(Object_1413AF540*, unsigned char);   // 0x00000001413AF540
void sub_00000001414406D0(void*, void*);   // 0x00000001414406D0
bool sub_0000000141441050(Object_141441050_1*, void*, int, unsigned char, int);   // 0x0000000141441050
// iblis: differs the caller passes 4 bytes
void sub_0000000141446B90(Object_141446B90_8*, void*, void*, float);   // 0x0000000141446B90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(Object_1417BFF30*, void*, int, int);   // 0x00000001417BFF30
void* sub_00000001417D0910(void*, void*, unsigned char);   // 0x00000001417D0910
unsigned char sub_00000001417D0CA0(void*, int, void*);   // 0x00000001417D0CA0
void* sub_0000000142DA03D0(void*, void*, int);   // 0x0000000142DA03D0
bool sub_0000000142E88120(Object_142E88120*);   // 0x0000000142E88120
void* sub_0000000142E88180(Object_142E88180*, int);   // 0x0000000142E88180
void* sub_0000000142E881B0(Object_142E881B0*, int);   // 0x0000000142E881B0
void sub_0000000142E88210(Object_142E88210*, int);   // 0x0000000142E88210
void sub_0000000142E88230(void*, int);   // 0x0000000142E88230
void sub_0000000142E88250(Object_142E88250*, Object_142E88250_1*, int);   // 0x0000000142E88250
void sub_0000000142E88410(Object_142E88410*, unsigned char);   // 0x0000000142E88410
void sub_0000000142E88430(Object_142E88430*, Object_142E88430_1*, int);   // 0x0000000142E88430
void sub_0000000142E88580(Object_142E88580*, unsigned char);   // 0x0000000142E88580
void* sub_0000000142E885A0(Object_142E885A0*, int);   // 0x0000000142E885A0
void* sub_0000000142E885D0(Object_142E885D0*, int);   // 0x0000000142E885D0
void sub_0000000142E88D60(Object_142E88D60*, unsigned char);   // 0x0000000142E88D60
void sub_0000000142F68520(int*, int);   // 0x0000000142F68520
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0
void sub_0000000142FD9D60(Object_142FD9D60*, unsigned char);   // 0x0000000142FD9D60
char const* bcStrStr(void*, void*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14113C970_17 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014113C970
bool sub_000000014113C970(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (!sub_000000014067AF70(pArg3) || !sub_000000014067AF70(pArg4) || sub_000000014113DF10(pArg1, Object_140675AB0(pArg3)))
    {
        unsigned char nLocal1 = 0;
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal1;
    }
    int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4));
    int nLocal3 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3));
    void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal5 = sub_000000014102CF90();
    Object_14113C970* pLocal6 = (Object_14113C970*)sub_000000014124E790(pLocal4, nLocal2);
    if (sub_000000014119CF40(&pLocal6->n00, 0))
    {
        void* pLocal7 = sub_000000014067B010(pArg3);
        Object_14113C970_1 tLocal8;
        LogWrite("UnitTranslation", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xF0D, "Failed to attach non-unit item %s to entity; ignoring.\n", sub_000000014102E460(sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal7, &tLocal8))), 0));
        ((SharedRef_141066C60*)(&tLocal8))->SharedRef_141066C60::~SharedRef_141066C60();
        unsigned char nLocal9 = 1;
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal9;
    }
    unsigned char nLocal10 = 0;
    void* pLocal11 = sub_00000001406806C0(sub_000000014067B010(pArg4));
    Object_14113C970_2* pLocal12 = (Object_14113C970_2*)sub_0000000140689B60(pLocal11);
    void* pLocal13 = sub_000000014068AEE0(pLocal11);
    for (; pLocal12 != pLocal13; pLocal12 = (Object_14113C970_2*)(&pLocal12->n04))
    {
        Object_14113C970_3* pLocal14 = (Object_14113C970_3*)pLocal12;
        void* pLocal15 = sub_0000000140672C60(pLocal4, pLocal14->n00);
        if (pLocal15)
        {
            nLocal10 = (unsigned char)sub_0000000142E88120((Object_142E88120*)pLocal15);
            break;
        }
    }
    void* pLocal16 = pArg5 ? pArg5 : sub_000000014102E430(pLocal5, nArg2);
#line 3872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal16, "attachmentTargetBoneName != nullptr", "\"Target ECOMPONENT doesn't have a name? Cannot attach item.\"", sub_000000014119E5A0, "Target ECOMPONENT doesn't have a name? Cannot attach item.", &nArg2))
    {
        unsigned char nLocal17 = 1;
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal17;
    }
    void* pLocal18 = sub_00000001410EEA60(pLocal4, nLocal3);
    sub_00000001417BFF30((Object_1417BFF30*)pLocal18, pLocal4, nLocal3, nLocal2);
    unsigned char nLocal19 = 0;
    void* pLocal20 = sub_000000014128E620(pLocal4, nLocal3);
    if (pLocal20)
    {
        Object_14113C970_4* pLocal21 = (Object_14113C970_4*)sub_000000014128DD90(pLocal4, nLocal2);
        if (pLocal21 && !UnitGetType((UNIT*)pLocal21->p08))
        {
            void* pLocal22 = pArg7;
            int nLocal23 = UnitGetClassEx((UNIT*)pLocal21->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xF30);
            nLocal19 = sub_00000001417D0CA0(pLocal20, nLocal23, pLocal22);
        }
    }
    if (!nLocal19)
    {
        void* pLocal24 = sub_000000014128E4D0(pLocal4, nLocal2);
        if (pLocal24)
        {
            Object_14113C970_6 tLocal25;
            *(Object_14113C970_5*)pArg7 = *(Object_14113C970_5*)sub_00000001417D0910(pLocal24, &tLocal25, nArg2);
        }
    }
    sub_000000014106FAB0((Object_14106FAB0_1*)pLocal18, pArg7);
    Object_14113C970_7* pLocal26 = (Object_14113C970_7*)sub_0000000141238C30(pLocal4, nLocal3);
    sub_0000000140BC8B50(&pLocal26->n00, pLocal16);
    if (pArg6)
    {
        sub_0000000140BC8B50(&pLocal26->n58, pArg6);
    }
    unsigned char nLocal27 = 0;
    void* pLocal28 = sub_000000014113E6F0(nLocal2);
    if (pLocal28 && !UnitGetType((UNIT*)pLocal28) && UnitGetClassEx((UNIT*)pLocal28, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xF4A) == 7)
    {
        nLocal27 = 1;
    }
    void* pLocal29 = sub_000000014113E6F0(nLocal3);
    unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pLocal28);
    bool nLocal31 = 0;
    if (pLocal29)
    {
        if (UnitGetType((UNIT*)pLocal29) == 4 && sub_000000014095E250(nLocal30, UnitGetClassEx((UNIT*)pLocal29, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xF58)))
        {
            nLocal31 = sub_0000000140A48A40((UNIT*)pLocal29) == 1;
        }
    }
    else
    {
        if (sub_00000001412546B0(pLocal4, nLocal3))
        {
            sub_000000014126FAD0(pLocal4, nLocal3);
            nLocal31 = 1;
        }
    }
    void* pLocal32 = sub_00000001406806C0(sub_000000014067B010(pArg3));
    Object_14113C970_8* pLocal33 = (Object_14113C970_8*)sub_0000000140689B60(pLocal32);
    void* pLocal34 = sub_000000014068AEE0(pLocal32);
    for (; pLocal33 != pLocal34; pLocal33 = (Object_14113C970_8*)(&pLocal33->n04))
    {
        Object_14113C970_9* pLocal35 = (Object_14113C970_9*)pLocal33;
        void* pLocal36 = sub_0000000140672C60(pLocal4, pLocal35->n00);
        if (pLocal36)
        {
            if (nLocal27)
            {
                void* pLocal37 = 0;
                if (sub_0000000141254C30(pLocal4, pLocal35->n00))
                {
                    Object_14113C970_10* pLocal38 = (Object_14113C970_10*)sub_000000014124E670(pLocal4, pLocal35->n00);
                    if (pLocal38->nB8)
                    {
                        void* pLocal39 = sub_00000001413AF190();
                        int nLocal40 = pLocal35->n00;
                        void* pLocal41 = c_str(&pLocal38->n00);
                        pLocal37 = sub_0000000142DA03D0(pLocal39, pLocal41, nLocal40);
                    }
                }
                if (pLocal37)
                {
                    sub_000000014126FBC0(pLocal4, pLocal35->n00);
                    if (nArg2 == 5 || nLocal31)
                    {
                        sub_0000000142FD98B0((Object_142FD98B0*)pLocal37, g_000000014AA56900, sub_00000001413883A0(8));
                    }
                    else
                    {
                        sub_0000000142FD98B0((Object_142FD98B0*)pLocal37, g_000000014AA56900, sub_00000001413883A0(0));
                    }
                }
                if (nArg2 == 5 || nLocal31)
                {
                    sub_0000000142E88210((Object_142E88210*)pLocal36, sub_00000001413883A0(8));
                    Object_14113C970_11* pLocal42 = (Object_14113C970_11*)sub_0000000140672CD0(pLocal4, nLocal2);
                    if (pLocal42)
                    {
                        pLocal42->n9C = pLocal35->n00;
                        Object_14113C970_12* pLocal43 = (Object_14113C970_12*)pLocal42;
                        Object_14113C970_13* pLocal44 = (Object_14113C970_13*)(&pLocal42->n54);
                        sub_0000000142E88250((Object_142E88250*)pLocal36, (Object_142E88250_1*)pLocal43, 1);
                        sub_0000000142E88410((Object_142E88410*)pLocal36, pLocal43->n51);
                        sub_0000000142E88430((Object_142E88430*)pLocal36, (Object_142E88430_1*)pLocal44, 1);
                        sub_0000000142E88580((Object_142E88580*)pLocal36, pLocal44->n3D);
                        if (sub_0000000141133560((Object_141133560*)pLocal4, pLocal42->n94))
                        {
                            Object_14113C970_14* pLocal45 = (Object_14113C970_14*)sub_0000000140672C60(pLocal4, pLocal42->n94);
                            if (pLocal45)
                            {
                                sub_0000000142E88250((Object_142E88250*)pLocal45, (Object_142E88250_1*)pLocal43, 0);
                                sub_0000000142E88410((Object_142E88410*)pLocal45, pLocal43->n50);
                                sub_0000000142E88430((Object_142E88430*)pLocal45, (Object_142E88430_1*)pLocal44, 0);
                                sub_0000000142E88580((Object_142E88580*)pLocal45, pLocal44->n3C);
                                sub_0000000142E88210((Object_142E88210*)pLocal45, sub_00000001413883A0(8));
                                void* pLocal46 = c_str(sub_0000000141119B50(sub_000000014110FCC0(sub_0000000141119BC0(pLocal45->p00))));
                                int nLocal47 = 0;
                                for (; nLocal47 < 3; ++nLocal47)
                                {
                                    if (bcStrStr(pLocal46, (void*)((long long*)g_00000001499FCA80)[nLocal47]))
                                    {
                                        sub_0000000142E88230(pLocal45, nLocal47);
                                        break;
                                    }
                                }
                            }
                        }
                        void* pLocal48 = sub_00000001406806C0(sub_000000014067B010(pArg4));
                        Object_14113C970_15* pLocal49 = (Object_14113C970_15*)sub_0000000140689B60(pLocal48);
                        void* pLocal50 = sub_000000014068AEE0(pLocal48);
                        for (; pLocal49 != pLocal50; pLocal49 = (Object_14113C970_15*)(&pLocal49->n04))
                        {
                            int nLocal51 = pLocal49->n00;
                            Object_14113C970_16* pLocal52 = (Object_14113C970_16*)sub_000000014105E880(pLocal4, nLocal51);
                            if (pLocal52)
                            {
                                pLocal42->n98 = nLocal51;
                                void* pLocal53 = pLocal52->p00;
                                sub_0000000142FD9D60((Object_142FD9D60*)pLocal53, 1);
                                break;
                            }
                        }
                    }
                }
            }
            void* pLocal54 = sub_000000014124E590(pLocal4, pLocal35->n00);
            sub_00000001413AF540((Object_1413AF540*)pLocal54, 1);
            if (sub_0000000141254710(pLocal4, nLocal2))
            {
                sub_0000000142E88180((Object_142E88180*)pLocal36, 8);
                sub_0000000142E885A0((Object_142E885A0*)pLocal36, 8);
                sub_0000000142E881B0((Object_142E881B0*)pLocal36, 2);
                sub_0000000142E885D0((Object_142E885D0*)pLocal36, sub_00000001413A2C50(2, 1));
                sub_00000001412386F0(pLocal4, pLocal35->n00);
            }
            if (sub_0000000141254950(pLocal4, nLocal2))
            {
                sub_0000000142E88180((Object_142E88180*)pLocal36, 4);
                sub_0000000142E885A0((Object_142E885A0*)pLocal36, 4);
                sub_0000000142E881B0((Object_142E881B0*)pLocal36, 2);
                sub_0000000142E885D0((Object_142E885D0*)pLocal36, sub_00000001413A2C50(2, 1));
            }
            sub_0000000142E88D60((Object_142E88D60*)pLocal36, nLocal10);
        }
    }
    if ((nArg2 == 6 || nArg2 == 5) && pLocal29 && sub_000000014113E770((UNIT*)pLocal29))
    {
        Object_14113C970_18* pLocal55 = (Object_14113C970_18*)sub_0000000141238CF0(pLocal4, nLocal3);
        *(Object_14113C970_17*)(&pLocal55->n18) = g_0000000145E49358;
        *(Object_14113C970_17*)(&pLocal55->n0C) = g_0000000145E49358;
        *(Object_14113C970_17*)pLocal55 = g_0000000145E49358;
        if (!pArg6 && !nLocal27)
        {
            int nLocal56 = sub_0000000140A48A40((UNIT*)pLocal29);
            if (nArg2 == 5 && (nLocal56 == 6 || nLocal56 == 4))
            {
                sub_0000000140BC8B50(&pLocal26->n58, sub_000000014102E430(pLocal5, 6));
            }
        }
    }
    void* pLocal57 = sub_000000014128E460(pLocal4, nLocal3);
    if (pLocal57)
    {
        sub_00000001414406D0(pLocal57, pArg4);
    }
    void* pLocal58 = sub_000000014105EBC0(pLocal4, nLocal3);
    if (pLocal58 && pLocal28 && !UnitGetType((UNIT*)pLocal28))
    {
        unsigned char nLocal59 = nArg2;
        int nLocal60 = UnitGetClassEx((UNIT*)pLocal28, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xFFE);
        void* pLocal61 = pArg3;
        sub_0000000141441050((Object_141441050_1*)pLocal58, pLocal61, nLocal60, nLocal59, nArg8);
    }
    Object_14113C970_19* pLocal62 = (Object_14113C970_19*)sub_000000014128CEC0(pLocal4, nLocal3);
    if (pLocal62)
    {
        void* pLocal63 = sub_000000014128E540(pLocal4, nLocal2);
        if (pLocal63)
        {
            sub_0000000141446B90((Object_141446B90_8*)pLocal63, pArg4, &pLocal62->n00, pLocal62->f84);
            sub_0000000141446B90((Object_141446B90_8*)pLocal63, pArg4, &pLocal62->n88, pLocal62->f10C);
        }
    }
    sub_00000001411499D0(pArg1, pArg3, nLocal3, nLocal2);
    void* pLocal64 = sub_000000014067B010(pArg4);
    Object_14113C970_20 tLocal66;
    bool nLocal65 = !sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal64, &tLocal66)));
    ((SharedRef_141066C60*)(&tLocal66))->SharedRef_141066C60::~SharedRef_141066C60();
    if (nLocal65)
    {
        sub_0000000141238850(pLocal4, nLocal3);
    }
    Object_14113C970_21* pLocal67 = (Object_14113C970_21*)sub_000000014128E060(pLocal4, nLocal2);
    if (pLocal67)
    {
        int nLocal68 = pLocal67->nD8;
        if (nLocal68)
        {
            void* pLocal69 = sub_00000001406806C0(sub_000000014067B010(pArg4));
            Object_14113C970_22* pLocal70 = (Object_14113C970_22*)sub_0000000140689B60(pLocal69);
            void* pLocal71 = sub_000000014068AEE0(pLocal69);
            for (; pLocal70 != pLocal71; pLocal70 = (Object_14113C970_22*)(&pLocal70->n04))
            {
                Object_14113C970_23* pLocal72 = (Object_14113C970_23*)pLocal70;
                Object_14113C970_24* pLocal73 = (Object_14113C970_24*)sub_0000000140672C60(pLocal4, pLocal72->n00);
                if (pLocal73 && pLocal73->p00)
                {
                    int nLocal74 = sub_00000001413ADBF0(pLocal73->p00);
                    void* pLocal75 = sub_00000001406806C0(sub_000000014067B010(pArg3));
                    Object_14113C970_25* pLocal76 = (Object_14113C970_25*)sub_0000000140689B60(pLocal75);
                    void* pLocal77 = sub_000000014068AEE0(pLocal75);
                    for (; pLocal76 != pLocal77; pLocal76 = (Object_14113C970_25*)(&pLocal76->n04))
                    {
                        Object_14113C970_26* pLocal78 = (Object_14113C970_26*)pLocal76;
                        Object_14113C970_27* pLocal79 = (Object_14113C970_27*)sub_0000000140672C60(pLocal4, pLocal78->n00);
                        if (pLocal79 && pLocal79->p00)
                        {
                            auto xTmp94 = sub_00000001413ADBF0(pLocal79->p00);
                            int nLocal80 = xTmp94 & ~nLocal68 | nLocal74 & nLocal68;
                            void* pLocal81 = pLocal79->p00;
                            sub_0000000142F68520((int*)pLocal81, nLocal80);
                        }
                    }
                    break;
                }
            }
        }
    }
    unsigned char nLocal82 = 1;
    ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
    return *(bool*)&nLocal82;
}
