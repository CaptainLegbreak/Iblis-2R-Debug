// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419BF0(D2AssertSite*, const char*, ...);   // 0x0000000140419BF0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DynamicPathStrc;
struct D2Record141374A40Strc;
struct Object_140675AB0;
struct Object_140680A10;
struct Object_1409E8900;
struct Object_141119F20;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_141199A50;
struct Object_1413AE320;
struct Object_1413AE450;
struct Object_1413AF540;
struct Object_1413AF5E0;
struct Object_1414416C0;
struct Object_1414434B0;
struct Object_141446290;
struct Object_14149D280;
struct Object_1414DAC50;
struct Object_1414DB120;
struct Object_1414DB120_1;
struct Object_142E88180;
struct Object_142E881B0;
struct Object_142E881F0;
struct Object_142E885A0;
struct Object_142E885D0;
struct Object_142E88610;
struct Object_142E89030;
struct Object_142F672A0;
struct Object_142FD9DE0;
struct Object_1430019C0;
struct bcMtx44;
struct Object_14402E2D0;
struct Registry_1407B78F0;
struct UNIT;
struct Object_14138CA50;
struct Object_14138CA50_1;
struct Object_14138CA50_2;
struct Object_14138CA50_3;
struct Object_14138CA50_4;
struct Object_14138CA50_5;
struct Object_14138CA50_6;
struct Object_14138CA50_7;
struct Object_14138CA50_8;
struct Object_14138CA50_9;
struct Object_14138CA50_10;
struct Object_14138CA50_10;
struct Object_14138CA50_12;
struct Object_14138CA50_13;
struct Object_14138CA50_14;
struct Object_14138CA50_15;
struct Object_14138CA50_16;
struct Object_14138CA50_17;
struct Object_14138CA50_18;
struct Object_14138CA50_19;
struct Object_14138CA50_20;
struct Object_14138CA50_21;
struct Object_14138CA50_22;
struct Object_14138CA50_23;
struct Object_14138CA50_24;
struct Object_14138CA50_25;
struct Object_14138CA50_26;
struct Object_14138CA50_27;
struct Object_14138CA50_28;
struct Object_14138CA50_29;
struct Object_14138CA50_30;
struct Object_14138CA50_31;
struct Object_14138CA50_32;
struct Object_14138CA50_33;
struct Object_14138CA50_34;
struct Object_14138CA50_35;
struct Object_141199A50
{
    Object_141199A50(void*, void*);         // 0x0000000141199A50
    Object_141199A50(const Object_141199A50&);
    void* _unk0x00[2];
};
struct Object_140675AB0
{
    Object_140675AB0(void*);                // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[2];
};
struct Object_14138CA50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                      // 0x24
};
struct Object_14138CA50_1
{
    void* _unk0x00[2];
};
struct Object_14138CA50_2
{
    void* _unk0x00[2];
};
struct Object_14138CA50_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14138CA50_4
{
    Object_14138CA50_3* p00;                // 0x00
    Object_14138CA50_6* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_14138CA50_5
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14138CA50_6
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_7
{
    void* _unk0x00[2];
};
struct Object_14138CA50_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14138CA50_9
{
    void* _unk0x00[2];
};
struct Object_14138CA50_10
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
};
struct Object_14138CA50_12
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0xD2];
    unsigned char nD8;                      // 0xD8
};
struct Object_14138CA50_13
{
    long long _unk0x00[2];
};
struct Object_14138CA50_14
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0xF];
    unsigned char n34;                      // 0x34
};
struct Object_14138CA50_15
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14138CA50_16
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14138CA50_17
{
    unsigned char n00;                      // 0x00
};
struct Object_14138CA50_18
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
};
struct Object_14138CA50_19
{
    void* _unk0x00[2];
};
struct Object_14138CA50_20
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_21
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_22
{
    void* _unk0x00[2];
};
struct Object_14138CA50_23
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_24
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_25
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_26
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14138CA50_27
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_29
{
    long long _unk0x00[36];
};
struct Object_14138CA50_28
{
    char _unk0x00[0xD0];
    Object_14138CA50_29 aD0[1];
};
struct Object_14138CA50_30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14138CA50_31
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
};
struct Object_14138CA50_32
{
    unsigned char n00;                      // 0x00
};
struct Object_14138CA50_33
{
    unsigned char n00;                      // 0x00
};
struct Object_14138CA50_34
{
    void* p00;                              // 0x00
};
struct Object_14138CA50_35
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();                 // 0x0000000140679190
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();                 // 0x0000000141066C60
    void* _unk0x00[1];
};
struct Layer_14114E4D0
{
    void F_14114E4D0(Object_141199A50, void*, void*); // 0x000000014114E4D0
    void F_14114EC90(Object_141199A50, void*, void*); // 0x000000014114EC90
    void F_14114EFB0(Object_141199A50, void*, UNIT*); // 0x000000014114EFB0
    void F_14114F240(Object_141199A50, void*, UNIT*); // 0x000000014114F240
    void F_14114F330(Object_141199A50, UNIT*, int, unsigned short); // 0x000000014114F330
    void F_14114F3E0(Object_141199A50, UNIT*); // 0x000000014114F3E0
    void F_1411476C0(Object_140675AB0, UNIT*, void*, unsigned char); // 0x00000001411476C0
};
extern __m128 g_0000000145E5B5B0;   // 0x0000000145E5B5B0
extern char g_0000000145E5CB10[];   // 0x0000000145E5CB10
extern char g_000000014AA568C0[];   // 0x000000014AA568C0
extern char g_000000014AA568F0[];   // 0x000000014AA568F0
extern char g_000000014AA56908[];   // 0x000000014AA56908
extern char g_000000014AA56B98[];   // 0x000000014AA56B98
extern char g_000000014AA56BA0[];   // 0x000000014AA56BA0
extern char g_000000014AA56BB0[];   // 0x000000014AA56BB0
extern char g_000000014AA56BF8[];   // 0x000000014AA56BF8
extern char g_000000014AA56C28[];   // 0x000000014AA56C28
extern char g_000000014AA56C48[];   // 0x000000014AA56C48
extern char g_000000014AA56C70[];   // 0x000000014AA56C70
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_000000014039D360(void*);   // 0x000000014039D360
bool sub_00000001403AE550(D2AssertSite*, const char*);   // 0x00000001403AE550
// iblis: differs the variables are handed on by their address
float sub_0000000140535100(float);   // 0x0000000140535100
int sub_000000014065B350(UNIT*, int);   // 0x000000014065B350
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the types here are placeholders, and the code is the same
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
int sub_00000001409E8900(Object_1409E8900*);   // 0x00000001409E8900
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4810(void*);   // 0x00000001409F4810
int sub_00000001409F4870(void*);   // 0x00000001409F4870
// iblis: differs the result is used here
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
int sub_0000000140AF4240(UNIT*);   // 0x0000000140AF4240
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
int sub_0000000140C50F90(int);   // 0x0000000140C50F90
int sub_0000000140C50FC0(int, int);   // 0x0000000140C50FC0
void* sub_0000000141019440(void*, int);   // 0x0000000141019440
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105EB50(void*, int);   // 0x000000014105EB50
void* Value_141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_000000014106B340(void*);   // 0x000000014106B340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106B440(void*);   // 0x000000014106B440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000141119F20(Object_141119F20*);   // 0x0000000141119F20
__m128 sub_0000000141123920(void*, float);   // 0x0000000141123920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
void sub_000000014113B470(void*, void*);   // 0x000000014113B470
void sub_0000000141145B80(void*, void*, int, void*);   // 0x0000000141145B80
// iblis: differs an object is passed by value
// iblis: differs an object is passed by value
// iblis: differs an object is passed by value
// iblis: differs an object is passed by value
// iblis: differs an object is passed by value
// iblis: differs an object is passed by value
// iblis: differs an object is passed by value
void sub_000000014114F520(void*, void*, int, void*, void*, int, void*, void*, void*, void*, void*, void*);   // 0x000000014114F520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000141152120(void*, void*, int*, UNIT*);   // 0x0000000141152120
namespace UnitTranslationLayer { 
void SetupDefaultCollision(void*, void*, void*, void*);   // 0x0000000141152230
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000141154090(int, void*);   // 0x0000000141154090
void sub_00000001411545C0(Object_141199A50, void*, float);   // 0x00000001411545C0
// iblis: differs an object is passed by value
void sub_0000000141154690(Object_141199A50, void*, int);   // 0x0000000141154690
// iblis: differs an object is passed by value
void* sub_0000000141170FC0(void*);   // 0x0000000141170FC0
void* sub_0000000141170FD0(void*);   // 0x0000000141170FD0
bool sub_000000014119CE00(void*, void*);   // 0x000000014119CE00
void* sub_00000001412355A0(void*, int, void*, void*);   // 0x00000001412355A0
void* sub_0000000141235680(void*, int);   // 0x0000000141235680
void sub_0000000141238640(Registry_1407B78F0*, unsigned int);   // 0x0000000141238640
void* sub_0000000141238B10(void*, int, void*, void*);   // 0x0000000141238B10
void sub_0000000141238DB0(void*, int);   // 0x0000000141238DB0
void* sub_000000014124B930(void*);   // 0x000000014124B930
void* sub_000000014124B940(void*);   // 0x000000014124B940
void* sub_000000014124D3D0(void*);   // 0x000000014124D3D0
void* sub_000000014124D3F0(void*);   // 0x000000014124D3F0
void* sub_000000014124E590(void*, int);   // 0x000000014124E590
void* sub_000000014124E8D0(void*, int);   // 0x000000014124E8D0
bool sub_00000001412547D0(void*, int);   // 0x00000001412547D0
bool sub_0000000141254AD0(void*, int);   // 0x0000000141254AD0
bool sub_0000000141254C90(void*, int);   // 0x0000000141254C90
void sub_000000014126FB20(void*, int);   // 0x000000014126FB20
void sub_000000014126FC60(void*, int);   // 0x000000014126FC60
void sub_000000014126FCB0(void*, int);   // 0x000000014126FCB0
void sub_000000014126FD00(void*, int);   // 0x000000014126FD00
void sub_000000014126FD50(void*, int);   // 0x000000014126FD50
void sub_000000014126FF80(void*, int);   // 0x000000014126FF80
void* sub_000000014128CB90(void*, int);   // 0x000000014128CB90
void* sub_000000014128D060(void*, int);   // 0x000000014128D060
void* sub_000000014128D190(void*, int);   // 0x000000014128D190
void* sub_000000014128D590(void*, int);   // 0x000000014128D590
void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void* sub_000000014128DA60(void*, void*, int);   // 0x000000014128DA60
void* sub_000000014128DCC0(void*, int);   // 0x000000014128DCC0
void* sub_000000014128E130(void*, int);   // 0x000000014128E130
void sub_000000014128E7B0(void*, void*, int);   // 0x000000014128E7B0
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void sub_00000001412D09B0(void*, void*);   // 0x00000001412D09B0
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141384730(void*);   // 0x0000000141384730
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413AE320(Object_1413AE320*, int);   // 0x00000001413AE320
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
bool bcIsStrEmpty(void*);   // 0x00000001413AE790
void sub_00000001413AF540(Object_1413AF540*, unsigned char);   // 0x00000001413AF540
void sub_00000001413AF5E0(Object_1413AF5E0*, unsigned char);   // 0x00000001413AF5E0
float sub_00000001413D58B0(float);   // 0x00000001413D58B0
void* Make(void*, void*);   // 0x00000001413ED410
Object_14138CA50_13 sub_00000001414205F0(float);   // 0x00000001414205F0
// iblis: differs it hands back a struct
void sub_00000001414416C0(Object_1414416C0*, void*, int, void*);   // 0x00000001414416C0
void* sub_00000001414434B0(Object_1414434B0*, void*, void*, void*);   // 0x00000001414434B0
void sub_0000000141446290(Object_141446290*, void*, void*);   // 0x0000000141446290
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_000000014149D280(Object_14149D280*);   // 0x000000014149D280
bool sub_00000001414DABD0(void**);   // 0x00000001414DABD0
bool sub_00000001414DAC50(Object_1414DAC50*);   // 0x00000001414DAC50
void sub_00000001414DB120(void*, Object_1414DB120_1*, Object_1414DB120*);   // 0x00000001414DB120
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
int sub_0000000142A4D500(void*, int);   // 0x0000000142A4D500
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142E88180(Object_142E88180*, int);   // 0x0000000142E88180
void* sub_0000000142E881B0(Object_142E881B0*, int);   // 0x0000000142E881B0
void sub_0000000142E881F0(Object_142E881F0*);   // 0x0000000142E881F0
void* sub_0000000142E885A0(Object_142E885A0*, int);   // 0x0000000142E885A0
void* sub_0000000142E885D0(Object_142E885D0*, int);   // 0x0000000142E885D0
void sub_0000000142E88610(Object_142E88610*);   // 0x0000000142E88610
void sub_0000000142E89030(Object_142E89030*, bool);   // 0x0000000142E89030
void sub_0000000142F672A0(Object_142F672A0*, void*);   // 0x0000000142F672A0
void sub_0000000142FD9DE0(Object_142FD9DE0*, unsigned char);   // 0x0000000142FD9DE0
int sub_00000001430019C0(Object_1430019C0*, void*);   // 0x00000001430019C0
__m128 bcQuatA_FromMtx(bcMtx44*);   // 0x0000000143799A90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014402DB30(void*, void*);   // 0x000000014402DB30
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014402E2D0(Object_14402E2D0*);   // 0x000000014402E2D0

// 0x000000014138CA50
void sub_000000014138CA50(Object_14138CA50_4* pArg1, int nArg2, Object_14138CA50* pArg3)
{
    void* pLocal1 = &pArg3->n08;
    Object_14138CA50_1 tLocal2;
    Make(pLocal1, &tLocal2);
#line 2798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001410495A0(&tLocal2, 0), "instance != nullptr", "\"Instance was destroyed, but its async setup component is still alive?\"", sub_00000001403AE550, "Instance was destroyed, but its async setup component is still alive?"))
    {
        ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
        return;
    }
    void* pLocal3 = sub_000000014067B010(&tLocal2);
    Object_14138CA50_2 tLocal5;
    int nLocal4 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal3, &tLocal5)));
    ((SharedRef_141066C60*)(&tLocal5))->SharedRef_141066C60::~SharedRef_141066C60();
    if ((nLocal4 == 2 || nLocal4 == 5) && pArg1->p00->n00)
    {
        ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
        return;
    }
    void* pLocal6 = sub_00000001406806C0(sub_000000014067B010(&tLocal2));
    Object_14138CA50_5* pLocal7 = (Object_14138CA50_5*)sub_0000000140689B60(pLocal6);
    void* pLocal8 = sub_000000014068AEE0(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_14138CA50_5*)(&pLocal7->n04))
    {
        int nLocal9 = pLocal7->n00;
        int nLocal10 = sub_0000000142A4D500(pArg1->p08->p00, nLocal9);
        if (nLocal10 > 1)
        {
            ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
            return;
        }
    }
    void* pLocal11 = sub_000000014067B010(&tLocal2);
    Object_14138CA50_7 tLocal12;
    sub_00000001413ADA80(pLocal11, &tLocal12);
    void* pLocal13 = pArg1->p08->p00;
    Object_14138CA50_8* pLocal14 = (Object_14138CA50_8*)sub_0000000141235680(pLocal13, nArg2);
    sub_00000001412D09B0(&pLocal14->n10, &pArg3->n08);
    Object_14138CA50_12* pLocal15 = (Object_14138CA50_12*)pArg3->p00;
    Object_14138CA50_9 tLocal16;
    Value_141062DC0(&tLocal16, 0);
    Object_14138CA50_16* pLocal17 = 0;
    Object_14138CA50_10 tLocal18;
    tLocal18 = *(Object_14138CA50_10*)g_0000000145E5CB10;
    unsigned char nLocal19 = 0;
    if (pLocal15)
    {
        void* pLocal20 = pArg1->p08->p00;
        Object_14138CA50_14* pLocal21 = (Object_14138CA50_14*)sub_000000014124E8D0(pLocal20, nArg2);
        void* pLocal22 = pArg1->p08->p00;
        int nLocal23 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2));
        void* pLocal24 = sub_00000001410EEA60(pLocal22, nLocal23);
        void* pLocal25 = pArg1->p08->p00;
        void* pLocal26 = sub_000000014128D060(pLocal25, nArg2);
        void* pLocal27 = pArg1->p08->p00;
        void* pLocal28 = sub_000000014128DCC0(pLocal27, nArg2);
        void* pLocal29 = pArg1->p08->p00;
        void* pLocal30 = sub_000000014128D590(pLocal29, nArg2);
        if (nLocal4 == 1 && (pLocal15->n04 == 497 || pLocal15->n04 == 500))
        {
            *(Object_14138CA50_13*)(&pLocal21->n24) = sub_00000001414205F0(sub_0000000140535100(-45.0f));
        }
        unsigned char nLocal31 = 0;
        void* pLocal32 = pArg1->p10;
        int nLocal33 = pLocal15->n00;
        void* pLocal34 = pLocal15;
        int nLocal35 = nArg2;
        void* pLocal36 = sub_00000001416F7410(EntitySystem::GetInstance());
        sub_000000014114F520(pLocal32, pLocal36, nLocal35, &tLocal2, pLocal34, nLocal33, pLocal24, pLocal21, pLocal28, pLocal26, pLocal30, &nLocal31);
        if ((pLocal15->n00 == 2 || pLocal15->n00 == 5) && nLocal31)
        {
            void* pLocal37 = sub_00000001406806C0(sub_000000014067B010(&tLocal2));
            Object_14138CA50_15* pLocal38 = (Object_14138CA50_15*)sub_0000000140689B60(pLocal37);
            void* pLocal39 = sub_000000014068AEE0(pLocal37);
            for (; pLocal38 != pLocal39; pLocal38 = (Object_14138CA50_15*)(&pLocal38->n04))
            {
                int nLocal40 = pLocal38->n00;
                sub_0000000141154090(nLocal40, pArg1->p08->p00);
            }
        }
        void* pLocal41 = pArg1->p08->p00;
        pLocal17 = (Object_14138CA50_16*)sub_000000014128E130(pLocal41, nArg2);
        if (pLocal17)
        {
            if (sub_000000014119CE00(&pLocal17->n00, 0))
            {
                pLocal17 = 0;
                void* pLocal42 = pArg1->p08->p00;
                sub_000000014126FCB0(pLocal42, nArg2);
            }
            else
            {
#line 2879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
                D2_ASSERT_TEXT_MESSAGE(!sub_0000000141119F20((Object_141119F20*)sub_0000000141384730(&pLocal17->n00)), "!variantComponent->table->IsLoading()", "Streaming tag was removed before variant table finished loading!");
            }
        }
        if (!sub_00000001409F3980((UNIT*)pLocal15, 128))
        {
            sub_000000014065B350((UNIT*)pLocal15, 0);
        }
        if (bcIsStrEmpty(&pLocal21->n34))
        {
            void* pLocal43 = pArg1->p10;
            sub_000000014113B470(pLocal43, &pLocal21->n34);
        }
    }
    void* pLocal44 = pArg1->p08->p00;
    Object_14138CA50_17* pLocal45 = (Object_14138CA50_17*)sub_000000014105E7A0(pLocal44, nArg2);
    if (pLocal45 && sub_000000014106B340(&pLocal45->n00))
    {
        sub_00000001412D01E0(&tLocal16, &pLocal45->n00);
        void* pLocal46 = pArg1->p08->p00;
        sub_0000000141238DB0(pLocal46, nArg2);
        void* pLocal47 = pArg1->p08->p00;
        Object_14138CA50_18* pLocal48 = (Object_14138CA50_18*)sub_000000014128D190(pLocal47, nArg2);
        if (pLocal48)
        {
            void* pLocal49 = sub_0000000141384520(&tLocal16);
            void* pLocal50 = c_str(&pLocal48->n00);
            pLocal48->n58 = sub_00000001430019C0((Object_1430019C0*)pLocal49, pLocal50);
        }
        void* pLocal51 = pArg1->p08->p00;
        if (sub_00000001412547D0(pLocal51, nArg2))
        {
            void* pLocal52 = pArg1->p10;
            sub_0000000141152120(pLocal52, pArg1->p08->p00, &nArg2, (UNIT*)pLocal15);
            void* pLocal53 = pArg1->p08->p00;
            sub_000000014126FB20(pLocal53, nArg2);
        }
    }
    void* pLocal54 = pArg1->p08->p00;
    void* pLocal55 = sub_000000014128DCC0(pLocal54, nArg2);
    if (pLocal55)
    {
        sub_00000001414416C0((Object_1414416C0*)pLocal55, pArg1->p08->p00, nArg2, pLocal15);
    }
    void* pLocal56 = pArg1->p08->p00;
    void* pLocal57 = sub_0000000141019440(pLocal56, nArg2);
    if (pLocal57)
    {
        void* pLocal58 = pArg1->p08->p00;
        Object_14138CA50_19 tLocal59;
        sub_000000014128DA60(pLocal58, &tLocal59, nArg2);
        Object_14138CA50_20* pLocal60 = (Object_14138CA50_20*)sub_000000014124D3D0(sub_0000000141170FC0(&tLocal59));
        Object_14138CA50_21* pLocal61 = (Object_14138CA50_21*)sub_000000014124B930(sub_0000000141170FC0(&tLocal59));
        if (sub_000000014106B340(&tLocal16) && pLocal60->p00 && pLocal61->p00 && sub_000000014106B280(sub_000000014106F6C0(pLocal61->p00)))
        {
            void* pLocal62 = sub_000000014106F6C0(pLocal61->p00);
            void* pLocal63 = pLocal60->p00;
            sub_00000001414434B0((Object_1414434B0*)pLocal57, &tLocal16, pLocal63, pLocal62);
        }
        else
        {
            void* pLocal64 = pArg1->p08->p00;
            sub_000000014126FD00(pLocal64, nArg2);
            LogWrite("UnitTranslationLayer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xB79, "Removed AimLayersComponent from '%s' because of missing dependencies", sub_000000014106F540(sub_000000014106B440(&tLocal12)));
        }
    }
    void* pLocal65 = pArg1->p08->p00;
    void* pLocal66 = sub_000000014105EB50(pLocal65, nArg2);
    if (pLocal66)
    {
        void* pLocal67 = pArg1->p08->p00;
        Object_14138CA50_22 tLocal68;
        sub_000000014128E7B0(pLocal67, &tLocal68, nArg2);
        Object_14138CA50_23* pLocal69 = (Object_14138CA50_23*)sub_000000014124D3F0(sub_0000000141170FD0(&tLocal68));
        Object_14138CA50_24* pLocal70 = (Object_14138CA50_24*)sub_000000014124B940(sub_0000000141170FD0(&tLocal68));
        if (pLocal69->p00 && sub_000000014106B280(sub_000000014106F6C0(pLocal69->p00)))
        {
            void* pLocal71 = pLocal70->p00;
            void* pLocal72 = sub_000000014106F6C0(pLocal69->p00);
            sub_0000000141446290((Object_141446290*)pLocal66, pLocal72, pLocal71);
        }
        else
        {
            void* pLocal73 = pArg1->p08->p00;
            sub_000000014126FD50(pLocal73, nArg2);
            LogWrite("UnitTranslationLayer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xB88, "Removed LookAtAnimationControlComponent from '%s' because of missing dependencies", sub_000000014106F540(sub_000000014106B440(&tLocal12)));
        }
    }
    void* pLocal74 = pArg1->p08->p00;
    Object_14138CA50_25* pLocal75 = (Object_14138CA50_25*)sub_000000014105E880(pLocal74, nArg2);
    if (pLocal75)
    {
        void* pLocal76 = pLocal75->p00;
        sub_0000000142FD9DE0((Object_142FD9DE0*)pLocal76, 0);
    }
    void* pLocal77 = sub_00000001406806C0(sub_000000014067B010(&tLocal2));
    Object_14138CA50_26* pLocal78 = (Object_14138CA50_26*)sub_0000000140689B60(pLocal77);
    void* pLocal79 = sub_000000014068AEE0(pLocal77);
    for (; pLocal78 != pLocal79; pLocal78 = (Object_14138CA50_26*)(&pLocal78->n04))
    {
        int nLocal80 = pLocal78->n00;
        void* pLocal81 = pArg1->p08->p00;
        sub_000000014126FF80(pLocal81, nLocal80);
        if (pLocal15)
        {
            void* pLocal82 = pArg1->p08->p00;
            sub_00000001412355A0(pLocal82, nLocal80, &pLocal15->nD8, &pLocal15);
        }
        void* pLocal83 = pArg1->p08->p00;
        Object_14138CA50_27* pLocal84 = (Object_14138CA50_27*)sub_0000000140672C60(pLocal83, nLocal80);
        if (pLocal84)
        {
            if (sub_000000014106B340(&tLocal16))
            {
                void* pLocal85 = pArg1->p08->p00;
                if (!sub_0000000141254AD0(pLocal85, nLocal80))
                {
                    void* pLocal86 = pLocal84->p00;
                    sub_0000000142F672A0((Object_142F672A0*)pLocal86, &tLocal16);
                }
            }
            sub_0000000142E881B0((Object_142E881B0*)pLocal84, 16);
            if (!sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)))
            {
                sub_0000000142E881F0((Object_142E881F0*)pLocal84);
                sub_0000000142E88610((Object_142E88610*)pLocal84);
                sub_0000000142E88180((Object_142E88180*)pLocal84, sub_00000001413A2C50(1, 4));
                sub_0000000142E885A0((Object_142E885A0*)pLocal84, 4);
            }
            if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 1)
            {
                sub_0000000142E881F0((Object_142E881F0*)pLocal84);
                sub_0000000142E88610((Object_142E88610*)pLocal84);
                sub_0000000142E88180((Object_142E88180*)pLocal84, sub_00000001413A2C50(1, 8));
                if (!sub_00000001409F4810(pLocal15) || sub_00000001409F4870(pLocal15))
                {
                    sub_0000000142E885A0((Object_142E885A0*)pLocal84, 8);
                }
            }
            if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 3)
            {
                sub_0000000142E885D0((Object_142E885D0*)pLocal84, sub_00000001413A2C50(2, 1));
                sub_0000000142E885A0((Object_142E885A0*)pLocal84, 8);
            }
            if (!sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) || sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 1)
            {
                void* pLocal87 = pArg1->p08->p00;
                Object_14138CA50_30* pLocal88 = (Object_14138CA50_30*)sub_000000014124E590(pLocal87, nLocal80);
                sub_00000001413AF540((Object_1413AF540*)pLocal88, 1);
                if (pLocal17 && sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 1)
                {
                    sub_00000001413AF5E0((Object_1413AF5E0*)pLocal88, 1);
                    int nLocal89 = sub_000000014039D360(pLocal15);
                    void* pLocal90 = 0;
                    switch (nLocal89)
                    {
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    {
                        pLocal90 = &((Object_14138CA50_28*)sub_0000000141384730(&pLocal17->n00))->aD0[nLocal89];
                        pLocal17->n08 = nLocal89;
                        break;
                    }
                    case 0:
                    case 1:
                    {
                        switch (UnitGetClassEx((UNIT*)pLocal15, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xBEF))
                        {
                        case 363:
                        case 364:
                        {
                            pLocal90 = &((Object_14138CA50_28*)sub_0000000141384730(&pLocal17->n00))->aD0[nLocal89];
                            pLocal17->n08 = nLocal89;
                        }
                        }
                        break;
                    }
                    default:
                    {
                        pLocal17->n0C = nLocal89;
                        nLocal89 -= 8;
                        nLocal89 >= 0 && nLocal89 < 30 || (_wassert(L"eTransform >= 0 && eTransform < EMTRANSFORM(s_numRandomTransforms)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xC01), 0);
                        void* pLocal91 = sub_0000000142B78350();
                        void* pLocal92 = sub_00000001413AE320((Object_1413AE320*)pLocal91, nLocal89);
                        pLocal88->p00 = pLocal92;
                        pLocal88->p08 = pLocal92;
                        pLocal88->p10 = pLocal92;
                    }
                    }
                    if (pLocal90)
                    {
                        pLocal88->p00 = &((Object_14138CA50_31*)pLocal90)[0].n00;
                        pLocal88->p08 = &((Object_14138CA50_31*)pLocal90)[1].n00;
                        pLocal88->p10 = &((Object_14138CA50_31*)pLocal90)[2].n00;
                    }
                }
            }
            sub_0000000142E89030((Object_142E89030*)pLocal84, 1);
        }
        void* pLocal93 = pArg1->p08->p00;
        Object_14138CA50_32* pLocal94 = (Object_14138CA50_32*)sub_000000014128D860(pLocal93, nLocal80);
        if (pLocal94)
        {
            nLocal19 = 1;
            void* pLocal95 = pArg1->p08->p00;
            void* pLocal96 = sub_00000001410EEA60(pLocal95, nLocal80);
            __m128 nLocal97 = g_0000000145E5B5B0;
            void* pLocal98 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal96);
            __m128 nLocal99 = nLocal97;
            __m128 nLocal100 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal98, (Object_141123AD0*)(&nLocal99));
            void* pLocal101 = pLocal94;
            __m128 nLocal102 = bcQuatA_FromMtx((bcMtx44*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal96));
            __m128 nLocal103 = nLocal102;
            __m128 nLocal104 = nLocal100;
            sub_00000001414DB120(pLocal101, (Object_1414DB120_1*)(&nLocal104), (Object_1414DB120*)(&nLocal103));
            if (sub_00000001414DABD0((void**)(&pLocal94->n00)) || sub_00000001414DAC50((Object_1414DAC50*)(&pLocal94->n00)))
            {
                void* pLocal105 = pArg1->p08->p00;
                sub_0000000141238640((Registry_1407B78F0*)pLocal105, nLocal80);
            }
        }
        else
        {
            void* pLocal106 = pArg1->p08->p00;
            if (sub_0000000141254C90(pLocal106, nLocal80))
            {
                nLocal19 = 1;
            }
        }
        void* pLocal107 = pArg1->p08->p00;
        Object_14138CA50_33* pLocal108 = (Object_14138CA50_33*)sub_000000014128CB90(pLocal107, nLocal80);
        if (pLocal108)
        {
            sub_000000014402DB30(&tLocal18, &pLocal108->n00);
        }
        void* pLocal109 = pArg1->p08->p00;
        Object_14138CA50_34* pLocal110 = (Object_14138CA50_34*)sub_000000014105E880(pLocal109, nLocal80);
        if (pLocal110)
        {
            void* pLocal111 = pLocal110->p00;
            sub_0000000142FD9DE0((Object_142FD9DE0*)pLocal111, 0);
        }
        if (pLocal15)
        {
            void* pLocal112 = pArg1->p10;
            sub_0000000141145B80(pLocal112, &tLocal2, nLocal80, pLocal15);
        }
    }
    if (!nLocal19 && sub_000000014149D280((Object_14149D280*)sub_000000014149D1E0()) && pLocal15)
    {
        UnitTranslationLayer::SetupDefaultCollision(&tLocal2, pLocal15, &pArg3->n18, &pArg3->n24);
    }
    if (!sub_000000014402E2D0((Object_14402E2D0*)(&tLocal18)))
    {
        tLocal18.n00 = g_0000000145E5B5B0;
        tLocal18.n10 = g_0000000145E5B5B0;
        float fLocal113;
        if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 1)
        {
            fLocal113 = 5.0f;
        }
        else
        {
            fLocal113 = 2.5f;
        }
        __m128 nLocal114 = tLocal18.n10;
        __m128 nLocal115 = sub_0000000141123920(&nLocal114, fLocal113);
    }
    void* pLocal116 = pArg1->p08->p00;
    sub_0000000141238B10(pLocal116, nArg2, &tLocal18, &tLocal18);
    if (pLocal15)
    {
        if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 3)
        {
            sub_00000001411545C0(Object_141199A50(&tLocal2, 0), g_000000014AA56BF8, ((float)sub_0000000140AF0490((UNIT*)pLocal15) / 25.0f));
            sub_00000001411545C0(Object_141199A50(&tLocal2, 0), g_000000014AA56C28, ((float)MISSILE_GetFramesLeft((UNIT*)pLocal15) / 25.0f));
            sub_00000001411545C0(Object_141199A50(&tLocal2, 0), g_000000014AA568C0, ((float)sub_0000000140AF0A60((UNIT*)pLocal15) / 25.0f));
            sub_00000001411545C0(Object_141199A50(&tLocal2, 0), g_000000014AA56C70, (sub_00000001413D58B0((float)sub_00000001409E8900((Object_1409E8900*)sub_00000001409F41F0((UNIT*)pLocal15)) / 100.0f)));
            sub_00000001411545C0(Object_141199A50(&tLocal2, 0), g_000000014AA56BA0, ((float)sub_0000000140AF13C0((UNIT*)pLocal15) * 2.0f));
            sub_0000000141154690(Object_141199A50(&tLocal2, 0), g_000000014AA56908, sub_0000000140AF4240((UNIT*)pLocal15));
            sub_0000000141154690(Object_141199A50(&tLocal2, 0), g_000000014AA56BB0, (sub_0000000140C50F90(sub_0000000140C50FC0(sub_0000000140AF43E0((UNIT*)pLocal15), 0xFFFF))));
            int nLocal124 = 6;
            int nLocal125 = 0;
            Object_14138CA50_35* pLocal126 = (Object_14138CA50_35*)sub_000000014039A770((UNIT*)pLocal15);
            if (pLocal126)
            {
                nLocal124 = pLocal126->n00;
                nLocal125 = pLocal126->n04;
            }
            sub_0000000141154690(Object_141199A50(&tLocal2, 0), g_000000014AA56C48, nLocal124);
            sub_0000000141154690(Object_141199A50(&tLocal2, 0), g_000000014AA568F0, nLocal125);
            if (sub_0000000140AF4A70(pLocal15))
            {
                ((Layer_14114E4D0*)pArg1->p10)->F_14114E4D0(Object_141199A50(&tLocal2, 0), pArg1->p08->p00, pLocal15);
                ((Layer_14114E4D0*)pArg1->p10)->F_14114EC90(Object_141199A50(&tLocal2, 0), pArg1->p08->p00, pLocal15);
            }
            if (sub_0000000140C50F90(sub_0000000140C50FC0(sub_0000000140AF43E0((UNIT*)pLocal15), 0x10000)))
            {
                ((Layer_14114E4D0*)pArg1->p10)->F_14114EFB0(Object_141199A50(&tLocal2, 0), pArg1->p08->p00, (UNIT*)pLocal15);
            }
            if (sub_0000000140C50F90(sub_0000000140C50FC0(sub_0000000140AF43E0((UNIT*)pLocal15), 0x20000)))
            {
                ((Layer_14114E4D0*)pArg1->p10)->F_14114F240(Object_141199A50(&tLocal2, 0), pArg1->p08->p00, (UNIT*)pLocal126);
                ((Layer_14114E4D0*)pArg1->p10)->F_14114F330(Object_141199A50(&tLocal2, 0), (UNIT*)pLocal126, -1, 0);
            }
        }
        else
        {
            if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 2)
            {
                sub_0000000141154690(Object_141199A50(&tLocal2, 0), g_000000014AA56B98, UnitGetMode((UNIT const*)pLocal15));
            }
            else
            {
                if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal12)) == 1)
                {
                    ((Layer_14114E4D0*)pArg1->p10)->F_14114F3E0(Object_141199A50(&tLocal2, 0), (UNIT*)(pLocal15));
                }
            }
        }
    }
    void* pLocal142 = pArg1->p08->p00;
    sub_000000014126FC60(pLocal142, nArg2);
    if (pLocal15)
    {
        ((Layer_14114E4D0*)pArg1->p10)->F_1411476C0(Object_140675AB0(&tLocal2), (UNIT*)pLocal15, pArg1->p08->p00, 1);
    }
    sub_0000000141066BE0(&tLocal16);
    ((SharedRef_141066C60*)(&tLocal12))->SharedRef_141066C60::~SharedRef_141066C60();
    ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
}
