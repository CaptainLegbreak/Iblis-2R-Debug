// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_140868830;
struct Object_14106F570;
struct Object_142D75860;
struct Object_142D75CF0;
struct Object_142D78C20;
struct Object_142D7E000_1;
struct Object_142D8A270;
struct Object_142D8A310;
struct Object_142D8B610;
struct Object_142D8C1A0;
struct Object_142D8ED20;
struct Object_142D8F900;
struct Object_142D8FBF0;
struct Object_142D94530;
struct Streamer;
struct Object_142D7BE50;
struct Object_142D7BE50_1;
struct Object_142D7BE50_2;
struct Object_142D7BE50_3;
struct Object_142D7BE50_4;
struct Object_142D7BE50_5;
struct Object_142D7BE50_6;
struct Object_142D7BE50_6;
struct Object_142D7BE50_8;
struct Object_142D7BE50_9;
struct Object_142D7BE50_10;
struct Object_142D7BE50_11;
struct Object_142D7BE50_12;
struct Object_142D7BE50_13;
struct Object_142D7BE50_14;
struct Object_142D7BE50_15;
struct Object_142D7BE50_16;
struct Object_142D7BE50_17;
struct Object_142D7BE50_18;
struct Object_142D7BE50_19;
struct Object_142D7BE50_20;
struct Object_142D7BE50_21;
struct Object_142D7BE50_22;
struct Object_142D7BE50_23;
struct Object_142D7BE50_24;
struct Object_142D7BE50_25;
struct Object_142D7BE50_26;
struct Object_142D7BE50_27;
struct Object_142D7BE50_28;
struct Object_142D7BE50_29;
struct Object_142D7BE50_30;
struct Object_142D7BE50_31;
struct Object_142D7BE50
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xB7];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x7];
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    int n114;                           // 0x114
    char _unk0x118[0x10];
    unsigned char n128;                 // 0x128
};
struct Object_142D7BE50_2
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_142D7BE50_3
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x1F];
    int n160;                           // 0x160
    char _unk0x164[0x1C];
    unsigned char n180;                 // 0x180
    char _unk0x181[0xF];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x9F];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x17];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x27];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x1F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x13];
    int n2A4;                           // 0x2A4
    int n2A8;                           // 0x2A8
    char _unk0x2AC[0x34];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x6F];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x4F];
    unsigned char n3A0;                 // 0x3A0
    char _unk0x3A1[0xB7];
    unsigned char n458;                 // 0x458
};
#pragma pack(pop)
struct Object_142D7BE50_4
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7BE50_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142D7BE50_6
{
    void* _unk0x00[9];
};
struct Object_142D7BE50_8
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_142D7BE50_9
{
    void* _unk0x00[3];
};
struct Object_142D7BE50_10
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7BE50_11
{
    void* p00;                          // 0x00
};
struct Object_142D7BE50_12
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142D7BE50_13
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142D7BE50_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D7BE50_15
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_16
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_17
{
    void* p00;                          // 0x00
};
struct Object_142D7BE50_18
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_19
{
    void* p00;                          // 0x00
};
struct Object_142D7BE50_20
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7BE50_21
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7BE50_22
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142D7BE50_23
{
    long long _unk0x00[14];
};
struct Object_142D7BE50_24
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_25
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_26
{
    void* _unk0x00[2];
};
struct Object_142D7BE50_27
{
    void* _unk0x00[4];
};
struct Object_142D7BE50_28
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7BE50_29
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7BE50_30
{
    void* p00;                          // 0x00
};
struct Object_142D7BE50_31
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                  // 0xD0
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6680[];   // 0x00000001479D6680
extern char g_00000001479D69B0[];   // 0x00000001479D69B0
extern char g_00000001479D69D8[];   // 0x00000001479D69D8
extern char g_00000001479D6A00[];   // 0x00000001479D6A00
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void* sub_0000000140366D90(void*);   // 0x0000000140366D90
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000140868830(Object_140868830*, void*);   // 0x0000000140868830
void sub_0000000140A19A40(void*);   // 0x0000000140A19A40
void sub_0000000140A1B0A0(void*);   // 0x0000000140A1B0A0
void sub_0000000140A25750(void*, void*);   // 0x0000000140A25750
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_000000014102B350(void*);   // 0x000000014102B350
void* sub_0000000141039D00(void*);   // 0x0000000141039D00
void* sub_000000014103A610(void*);   // 0x000000014103A610
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B58980(void*);   // 0x0000000142B58980
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CA14C0(void*, void*);   // 0x0000000142CA14C0
void sub_0000000142D75860(Object_142D75860*);   // 0x0000000142D75860
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
void* sub_0000000142D78BA0(void*);   // 0x0000000142D78BA0
int sub_0000000142D78C20(Object_142D78C20*);   // 0x0000000142D78C20
unsigned char sub_0000000142D79390(unsigned char);   // 0x0000000142D79390
void GetTextureDesc(void*, void*);   // 0x0000000142D79430
bool CreateTextureAndView(void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000142D79AC0
void ReloadTextureDataArray(void*);   // 0x0000000142D7D440
void sub_0000000142D7E000(Object_142D7E000_1*, void*);   // 0x0000000142D7E000
void* sub_0000000142D7E220(void*);   // 0x0000000142D7E220
void* sub_0000000142D815D0(void*);   // 0x0000000142D815D0
void sub_0000000142D82D50(void*, void*);   // 0x0000000142D82D50
void sub_0000000142D82FC0(void*, void*);   // 0x0000000142D82FC0
void* sub_0000000142D886E0(void*, void*);   // 0x0000000142D886E0
void* sub_0000000142D88710(void*, void*);   // 0x0000000142D88710
void* sub_0000000142D88740(void*, void*);   // 0x0000000142D88740
void sub_0000000142D89430(void*, void*, void*, void*);   // 0x0000000142D89430
void* sub_0000000142D89640(void*, void*);   // 0x0000000142D89640
void sub_0000000142D89E90(void*, void*, void*);   // 0x0000000142D89E90
void* sub_0000000142D8A270(Object_142D8A270*, Object_142D8A270*, void*);   // 0x0000000142D8A270
void* sub_0000000142D8A310(Object_142D8A310*, Object_142D8A310*, unsigned char);   // 0x0000000142D8A310
void* sub_0000000142D8A4A0(void*);   // 0x0000000142D8A4A0
void* sub_0000000142D8A4D0(void*);   // 0x0000000142D8A4D0
void* sub_0000000142D8A940(void*, void*, void*);   // 0x0000000142D8A940
void sub_0000000142D8ACC0(void*, void*, unsigned char);   // 0x0000000142D8ACC0
void* sub_0000000142D8AF00(void**, void**, void**, void*, unsigned char);   // 0x0000000142D8AF00
// iblis: differs the caller passes 1 byte
void* sub_0000000142D8B010(void**, void**, void**, void*, unsigned char);   // 0x0000000142D8B010
// iblis: differs the caller passes 1 byte
void* sub_0000000142D8B220(void**, void**, unsigned char);   // 0x0000000142D8B220
void* sub_0000000142D8B610(Object_142D8B610*, void*, void*, int*);   // 0x0000000142D8B610
void* sub_0000000142D8C1A0(Object_142D8C1A0*, Object_142D8C1A0*);   // 0x0000000142D8C1A0
void sub_0000000142D8D040(void*);   // 0x0000000142D8D040
void sub_0000000142D8D110(void*);   // 0x0000000142D8D110
void sub_0000000142D8DAE0(void*);   // 0x0000000142D8DAE0
void sub_0000000142D8DC50(void*);   // 0x0000000142D8DC50
void sub_0000000142D8E220(void*);   // 0x0000000142D8E220
void sub_0000000142D8EA60(void*);   // 0x0000000142D8EA60
void sub_0000000142D8EAB0(void*);   // 0x0000000142D8EAB0
void sub_0000000142D8EB80(void*);   // 0x0000000142D8EB80
void sub_0000000142D8ECB0(void*);   // 0x0000000142D8ECB0
void sub_0000000142D8ED20(Object_142D8ED20*);   // 0x0000000142D8ED20
void* sub_0000000142D8F900(Object_142D8F900*, void*);   // 0x0000000142D8F900
void* sub_0000000142D8FB20(void*, void*);   // 0x0000000142D8FB20
bool sub_0000000142D8FBF0(Object_142D8FBF0*);   // 0x0000000142D8FBF0
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* sub_0000000142D8FC90(void*);   // 0x0000000142D8FC90
void* sub_0000000142D8FE70(void*);   // 0x0000000142D8FE70
bool sub_0000000142D944D0(void*);   // 0x0000000142D944D0
bool sub_0000000142D94530(Object_142D94530*);   // 0x0000000142D94530
void* sub_0000000142D99650(void*);   // 0x0000000142D99650
void* sub_0000000142D9A290(void*);   // 0x0000000142D9A290
void sub_0000000142D9B2F0(void*, void*, void*);   // 0x0000000142D9B2F0
void sub_0000000142D9C510(void*, void*);   // 0x0000000142D9C510
void sub_0000000142D9D910(void*, void*);   // 0x0000000142D9D910
int sub_0000000142D9DC70(void*);   // 0x0000000142D9DC70
char const* bcStrStr(void*, void*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_142D7BE50_1
{
    Object_142D7BE50_21 tLocal75;
    unsigned char nLocal74;
    unsigned char nLocal76;
    Object_142D7BE50_29 tLocal95;
    unsigned char nLocal94;
    unsigned char nLocal101;
    unsigned int nLocal7;
    unsigned char nLocal56;
    Object_142D7BE50_2 tLocal6;
    Object_142D7BE50_8* pLocal22;
    Object_142D7BE50_12* pLocal50;
    Object_142D7BE50_22* pLocal81;
    int nLocal23;
    int nLocal24;
    int nLocal59;
    void* pLocal48;
    Object_142D7BE50 tLocal1;
    Object_142D7BE50_5* pLocal16;
    void* pLocal29;
    void* pLocal30;
    void* pLocal49;
    Object_142D7BE50_13* pLocal52;
    void* pLocal28;
    void* pLocal83;
    void* pLocal91;
    void* pLocal92;
    void* pLocal80;
    void* pLocal8;
    void* pLocal14;
    void* pLocal15;
    void* pLocal17;
    void* pLocal20;
    void* pLocal21;
    void* pLocal25;
    void* pLocal26;
    void* pLocal32;
    void* pLocal36;
    void* pLocal38;
    void* pLocal39;
    void* pLocal42;
    void* pLocal43;
    void* pLocal44;
    void* pLocal45;
    void* pLocal46;
    void* pLocal47;
    void* pLocal51;
    void* pLocal53;
    void* pLocal54;
    void* pLocal57;
    void* pLocal62;
    void* pLocal64;
    void* pLocal66;
    void* pLocal71;
    void* pLocal72;
    void* pLocal77;
    void* pLocal78;
    void* pLocal73;
    void* pLocal79;
    void* pLocal82;
    Streamer* tmpLocal94;
    Object_142D7BE50_28* pLocal93;
    void* pLocal96;
    void* pLocal98;
    void* pLocal99;
    void* pLocal4;
    void* pLocal5;
    Object_142D7BE50_9 tLocal33;
    Object_142D7BE50_15 tLocal60;
    Object_142D7BE50_25 tLocal87;
    void* pLocal65;
    void* pLocal67;
    void* pLocal97;
    void* pLocal100;
    void* pLocal37;
    Object_142D7BE50_16 tLocal61;
    Object_142D7BE50_24 tLocal86;
    Object_142D7BE50_18 tLocal63;
    Object_142D7BE50_26 tLocal88;
    void* pLocal40;
    Object_142D7BE50_27 tLocal89;
    Object_142D7BE50_6 tLocal19;
    Object_142D7BE50_3 tLocal9;
    Object_142D7BE50_23 tLocal84;
    char aLocal55[192];
};

// 0x0000000142D7BE50
unsigned char CreateTextureDataArrayFromFiles(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Frame_142D7BE50_1 tFrame1;
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal1), g_00000001479D6680, 1);
    if (sub_00000001403975D0(pArg2))
    {
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x50E, "Trying to create a texture with an invalid name.");
        unsigned char nLocal2 = 0;
        sub_000000014033AAB0(&tFrame1.tLocal1);
        FreeBuffer(*(Buffer*)pArg2);
        return (unsigned char)nLocal2;
    }
    if ((unsigned int)nArg4 < 2)
    {
        LogWrite("Texture", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x514, "Trying to create a texture array with %d textures. Need at least 2.", nArg4);
        unsigned char nLocal3 = 0;
        sub_000000014033AAB0(&tFrame1.tLocal1);
        FreeBuffer(*(Buffer*)pArg2);
        return (unsigned char)nLocal3;
    }
    if ((E8)(unsigned char)sub_000000014106F570((Object_14106F570*)sub_000000014106B4B0(pArg1)) != (E8)4)
    {
        tFrame1.pLocal4 = c_str(&((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->n38);
        tFrame1.pLocal5 = c_str(pArg2);
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x51A, "Trying to create a texture %s using an output that already contains %s. The previous texture will be destroyed.", tFrame1.pLocal5, tFrame1.pLocal4);
        sub_0000000142D75860((Object_142D75860*)sub_000000014106B4B0(pArg1));
    }
    sub_0000000142D8DAE0(&tFrame1.tLocal6);
    sub_0000000142D9D910(&tFrame1.tLocal6, (void*)(unsigned long long)(unsigned int)nArg4);
    tFrame1.nLocal7 = 0;
    for (; tFrame1.nLocal7 < (unsigned int)nArg4; ++tFrame1.nLocal7)
    {
        tFrame1.pLocal8 = (void*)((long long*)pArg3)[tFrame1.nLocal7];
        GetTextureDesc(&tFrame1.tLocal9.n2E0, tFrame1.pLocal8);
        if (!sub_0000000142D8FBF0((Object_142D8FBF0*)(&tFrame1.tLocal9.n2E0)))
        {
            unsigned char nLocal10 = 0;
            sub_0000000142D8EAB0(&tFrame1.tLocal9.n2E0);
            sub_0000000142D8ECB0(&tFrame1.tLocal6);
            sub_000000014033AAB0(&tFrame1.tLocal1);
            FreeBuffer(*(Buffer*)pArg2);
            return (unsigned char)nLocal10;
        }
        sub_0000000142D9C510(&tFrame1.tLocal6, sub_0000000142D8FE70(&tFrame1.tLocal9.n2E0));
        sub_0000000142D8EAB0(&tFrame1.tLocal9.n2E0);
    }
    Object_142D7BE50_4 tLocal12 = {};
    unsigned char nLocal11 = tLocal12.n00;
    unsigned char nLocal13 = nLocal11;
    tFrame1.pLocal14 = sub_0000000142D9A290(&tFrame1.tLocal6);
    tFrame1.pLocal15 = sub_0000000142D99650(&tFrame1.tLocal6);
    tFrame1.pLocal16 = (Object_142D7BE50_5*)sub_0000000142D8A310((Object_142D8A310*)tFrame1.pLocal15, (Object_142D8A310*)tFrame1.pLocal14, nLocal13);
    if (tFrame1.pLocal16 != sub_0000000142D9A290(&tFrame1.tLocal6))
    {
        tFrame1.pLocal17 = sub_0000000142D8FC10(&tFrame1.pLocal16->n40);
        LogWrite("Textures", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x53B, "Failed to create texture array including %s. Each texture must be 2D.", tFrame1.pLocal17);
        unsigned char nLocal18 = 0;
        sub_0000000142D8ECB0(&tFrame1.tLocal6);
        sub_000000014033AAB0(&tFrame1.tLocal1);
        FreeBuffer(*(Buffer*)pArg2);
        return (unsigned char)nLocal18;
    }
    *(Object_142D7BE50_6*)(&tFrame1.tLocal9.n290) = *(Object_142D7BE50_6*)sub_0000000142D8FB20(&tFrame1.tLocal6, 0);
    sub_0000000142D8C1A0((Object_142D8C1A0*)(&tFrame1.tLocal9.n350), (Object_142D8C1A0*)(&tFrame1.tLocal9.n290));
    tFrame1.tLocal19 = *(Object_142D7BE50_6*)(&tFrame1.tLocal9.n350);
    *(Object_142D7BE50_6*)(&tFrame1.tLocal9) = tFrame1.tLocal19;
    tFrame1.pLocal20 = sub_0000000142D9A290(&tFrame1.tLocal6);
    tFrame1.pLocal21 = sub_0000000142D99650(&tFrame1.tLocal6);
    *(Object_142D7BE50_6*)(&tFrame1.tLocal9.n50) = *(Object_142D7BE50_6*)(&tFrame1.tLocal9);
    tFrame1.pLocal22 = (Object_142D7BE50_8*)sub_0000000142D8A270((Object_142D8A270*)tFrame1.pLocal21, (Object_142D8A270*)tFrame1.pLocal20, &tFrame1.tLocal9.n50);
    if (tFrame1.pLocal22 != sub_0000000142D9A290(&tFrame1.tLocal6))
    {
        tFrame1.nLocal23 = tFrame1.pLocal22->n18;
        tFrame1.nLocal24 = tFrame1.pLocal22->n14;
        tFrame1.pLocal25 = (void*)((long long*)pArg3)[(long long)sub_0000000142D89640(sub_0000000142D99650(&tFrame1.tLocal6), tFrame1.pLocal22)];
        tFrame1.pLocal26 = (void*)((long long*)pArg3)[0];
        LogWrite("Textures", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x54F, "All textures in array must have same size. Failed to create array with %s (%ux%u) and %s (%ux%u).", tFrame1.pLocal26, tFrame1.tLocal9.n2A4, tFrame1.tLocal9.n2A8, tFrame1.pLocal25, tFrame1.nLocal24, tFrame1.nLocal23);
#line 1360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Texture array had mismatched sizes or formats! See log for details.");
        unsigned char nLocal27 = 0;
        sub_0000000142D8ECB0(&tFrame1.tLocal6);
        sub_000000014033AAB0(&tFrame1.tLocal1);
        FreeBuffer(*(Buffer*)pArg2);
        return (unsigned char)nLocal27;
    }
    tFrame1.pLocal28 = 0;
    tFrame1.pLocal29 = 0;
    *(Object_142D7BE50_6*)(&tFrame1.tLocal9.n140) = *(Object_142D7BE50_6*)sub_0000000142D8FB20(&tFrame1.tLocal6, 0);
    tFrame1.tLocal9.n140 = sub_0000000142D79390(tFrame1.tLocal9.n140);
    tFrame1.tLocal9.n160 = sub_0000000142D9DC70(&tFrame1.tLocal6);
    sub_000000014101EE10(&tFrame1.tLocal9.n180, c_str(pArg2));
    if (!CreateTextureAndView(&tFrame1.pLocal28, &tFrame1.pLocal30, &tFrame1.pLocal29, &tFrame1.tLocal9.n140, c_str(pArg2), 0, 0))
    {
        unsigned char nLocal31 = 0;
        sub_0000000142D8ECB0(&tFrame1.tLocal6);
        sub_000000014033AAB0(&tFrame1.tLocal1);
        FreeBuffer(*(Buffer*)pArg2);
        return (unsigned char)nLocal31;
    }
    tFrame1.pLocal32 = sub_0000000142D7E220(pArg2);
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->p28 = tFrame1.pLocal32;
    sub_0000000140A19A40(&tFrame1.tLocal33);
    sub_0000000140A25750(&tFrame1.tLocal33, (void*)(unsigned long long)(unsigned int)nArg4);
    Object_142D7BE50_10 tLocal35 = {};
    unsigned char nLocal34 = tLocal35.n00;
    tFrame1.pLocal36 = ((Object_142D7BE50_11*)sub_0000000142D88710(&tFrame1.pLocal37, &tFrame1.tLocal33))->p00;
    tFrame1.pLocal38 = tFrame1.pLocal36;
    tFrame1.pLocal39 = (void**)pArg3 + (unsigned int)nArg4;
    sub_0000000142D8AF00(&tFrame1.pLocal40, (void**)pArg3, (void**)tFrame1.pLocal39, tFrame1.pLocal38, nLocal34);
    char aLocal41[224];
    sub_0000000142D8B610((Object_142D8B610*)aLocal41, pArg2, &tFrame1.tLocal33, &nArg4);
    tFrame1.pLocal42 = pArg2;
    sub_0000000140F67B60(&((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->n38, tFrame1.pLocal42);
    tFrame1.pLocal43 = tFrame1.pLocal28;
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->p08 = tFrame1.pLocal43;
    tFrame1.pLocal44 = tFrame1.pLocal29;
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->p10 = tFrame1.pLocal44;
    tFrame1.pLocal45 = tFrame1.pLocal30;
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->pF8 = tFrame1.pLocal45;
    tFrame1.pLocal46 = tFrame1.pLocal30;
    sub_0000000142CA14C0(&((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->nF0, tFrame1.pLocal46);
    tFrame1.pLocal47 = sub_000000014106B4B0(pArg1);
    sub_0000000142D75CF0((Object_142D75CF0*)tFrame1.pLocal47, 0);
    tFrame1.pLocal48 = 0;
    tFrame1.pLocal49 = &tFrame1.tLocal6;
    tFrame1.pLocal50 = (Object_142D7BE50_12*)sub_0000000142D99650(tFrame1.pLocal49);
    tFrame1.pLocal51 = sub_0000000142D9A290(tFrame1.pLocal49);
    for (; tFrame1.pLocal50 != tFrame1.pLocal51; tFrame1.pLocal50 = (Object_142D7BE50_12*)(&tFrame1.pLocal50->n48))
    {
        tFrame1.pLocal52 = (Object_142D7BE50_13*)tFrame1.pLocal50;
        tFrame1.pLocal53 = sub_0000000142D8FC10(&tFrame1.pLocal52->n40);
        tFrame1.pLocal54 = &((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->n128;
        sub_0000000140354F20(tFrame1.aLocal55, tFrame1.pLocal53, Allocator_143E5C680(&tFrame1.nLocal56));
        sub_0000000140868830((Object_140868830*)tFrame1.pLocal54, tFrame1.aLocal55);
        FreeBuffer(*(Buffer*)tFrame1.aLocal55);
        *(Object_142D7BE50_6*)(&tFrame1.tLocal9.nA0) = *(Object_142D7BE50_6*)tFrame1.pLocal52;
        tFrame1.pLocal48 = (char*)tFrame1.pLocal48 + (long long)sub_0000000142D78BA0(&tFrame1.tLocal9.nA0);
    }
    tFrame1.pLocal57 = c_str(&((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->n38);
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->p100 = tFrame1.pLocal57;
    unsigned char nLocal58 = ((Object_142D7BE50_14*)sub_0000000142D8FB20(&tFrame1.tLocal6, 0))->n08;
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->n110 = nLocal58;
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->p108 = tFrame1.pLocal48;
    *(Object_142D7BE50_6*)(&tFrame1.tLocal9.nF0) = *(Object_142D7BE50_6*)sub_0000000142D8FB20(&tFrame1.tLocal6, 0);
    tFrame1.nLocal59 = sub_0000000142D78C20((Object_142D78C20*)(&tFrame1.tLocal9.nF0));
    ((Object_142D7BE50_1*)sub_000000014106B4B0(pArg1))->n114 = tFrame1.nLocal59;
    sub_000000014101AC30(&tFrame1.tLocal60, g_000000014B01C948, g_00000001479D0D27);
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal61), g_00000001479D69B0, 1);
    sub_000000014102B350(&tFrame1.tLocal60);
    sub_000000014033AAB0(&tFrame1.tLocal61);
    tFrame1.pLocal62 = sub_0000000142B58980(pArg1);
    ((Object_142D7BE50_17*)sub_0000000142D8F900((Object_142D8F900*)g_000000014B01C9D8, pArg2))->p00 = tFrame1.pLocal62;
    sub_000000014101E2A0(&tFrame1.tLocal60);
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal63), g_00000001479D69D8, 1);
    sub_0000000142D8D040(&tFrame1.tLocal9.n190);
    tFrame1.pLocal64 = ((Object_142D7BE50_19*)sub_0000000142D886E0(&tFrame1.pLocal65, &tFrame1.tLocal9.n190))->p00;
    tFrame1.pLocal66 = (void**)pArg3 + (unsigned int)nArg4;
    sub_0000000142D89430(&tFrame1.pLocal67, pArg3, tFrame1.pLocal66, tFrame1.pLocal64);
    Object_142D7BE50_20 tLocal69 = {};
    unsigned char nLocal68 = tLocal69.n00;
    unsigned char nLocal70 = nLocal68;
    tFrame1.pLocal71 = sub_000000014103A610(&tFrame1.tLocal9.n190);
    tFrame1.pLocal72 = sub_0000000141039D00(&tFrame1.tLocal9.n190);
    sub_0000000142D8ACC0(tFrame1.pLocal72, tFrame1.pLocal71, nLocal70);
    __stosb((unsigned char*)(&tFrame1.tLocal75), 0, 1);
    tFrame1.pLocal73 = sub_000000014103A610(&tFrame1.tLocal9.n190);
    tFrame1.nLocal74 = tFrame1.tLocal75.n00;
    tFrame1.nLocal76 = tFrame1.nLocal74;
    tFrame1.pLocal77 = sub_000000014103A610(&tFrame1.tLocal9.n190);
    tFrame1.pLocal78 = sub_0000000141039D00(&tFrame1.tLocal9.n190);
    tFrame1.pLocal79 = sub_0000000142D8B220((void**)tFrame1.pLocal78, (void**)tFrame1.pLocal77, tFrame1.nLocal76);
    sub_0000000142D9B2F0(&tFrame1.tLocal9.n190, tFrame1.pLocal79, tFrame1.pLocal73);
    tFrame1.pLocal80 = &tFrame1.tLocal9.n190;
    tFrame1.pLocal81 = (Object_142D7BE50_22*)sub_0000000141039D00(tFrame1.pLocal80);
    tFrame1.pLocal82 = sub_000000014103A610(tFrame1.pLocal80);
    for (; tFrame1.pLocal81 != tFrame1.pLocal82; tFrame1.pLocal81 = (Object_142D7BE50_22*)(&tFrame1.pLocal81->n08))
    {
        tFrame1.pLocal83 = tFrame1.pLocal81->p00;
        sub_00000001403558F0((Object_1403558F0*)(&tFrame1.tLocal9.n3A0), tFrame1.pLocal83);
        sub_0000000142D82D50(&tFrame1.tLocal84, aLocal41);
        sub_0000000142D7E000((Object_142D7E000_1*)(&tFrame1.tLocal9.n3A0), pArg2);
        if (bcStrStr(tFrame1.pLocal83, (void*)"terrain"))
        {
            tFrame1.tLocal9.n458 = 255;
        }
        else
        {
            if (!sub_0000000142D94530((Object_142D94530*)sub_0000000142B78350()) && sub_0000000142D944D0(sub_000000014106B4B0(pArg1)))
            {
                tFrame1.tLocal9.n458 = 0;
            }
            else
            {
                tFrame1.tLocal9.n458 = 100;
            }
        }
        tFrame1.tmpLocal94 = (Streamer*)(sub_00000001419855E0());
        sub_0000000141985900(tFrame1.tmpLocal94, &tFrame1.tLocal86, &tFrame1.tLocal9.n3A0, 1);
        ReleaseBuffer(*(Buffer*)(&tFrame1.tLocal86));
        ((Object_141321170_1404270D0*)(&tFrame1.tLocal9.n3A0))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    sub_0000000142D8EA60(&tFrame1.tLocal9.n190);
    sub_000000014033AAB0(&tFrame1.tLocal63);
    if (sub_00000001419F5090())
    {
        sub_0000000142B6DF20(&tFrame1.tLocal87, g_000000014B01C8C8, g_00000001479D0D27);
        ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal88), g_00000001479D6A00, 1);
        sub_0000000142B762F0(&tFrame1.tLocal87);
        sub_000000014033AAB0(&tFrame1.tLocal88);
        sub_0000000140366D90(&tFrame1.tLocal9.n230);
        sub_0000000142D8D110(&tFrame1.tLocal9.n248);
        sub_0000000142D8DC50(&tFrame1.tLocal9.n270);
        char aLocal90[272];
        sub_0000000142D89E90(g_000000014B01C8F8, &tFrame1.tLocal89, sub_0000000142D8A940(aLocal90, pArg2, &tFrame1.tLocal9.n230));
        tFrame1.pLocal91 = &tFrame1.tLocal89;
        sub_0000000142D8EB80(aLocal90);
        sub_0000000142D8ED20((Object_142D8ED20*)(&tFrame1.tLocal9.n230));
        tFrame1.pLocal92 = sub_0000000142D8A4D0(sub_0000000142D815D0(tFrame1.pLocal91));
        tFrame1.pLocal93 = (Object_142D7BE50_28*)sub_0000000142D8A4A0(sub_0000000142D815D0(tFrame1.pLocal91));
        if (tFrame1.pLocal93->n00)
        {
            __stosb((unsigned char*)(&tFrame1.tLocal95), 0, 1);
            tFrame1.nLocal94 = tFrame1.tLocal95.n00;
            tFrame1.pLocal96 = ((Object_142D7BE50_30*)sub_0000000142D88740(&tFrame1.pLocal97, &((Object_142D7BE50_31*)sub_0000000142D8FC90(tFrame1.pLocal92))->nB8))->p00;
            tFrame1.pLocal98 = tFrame1.pLocal96;
            tFrame1.pLocal99 = (void**)pArg3 + (unsigned int)nArg4;
            sub_0000000142D8B010(&tFrame1.pLocal100, (void**)pArg3, (void**)tFrame1.pLocal99, tFrame1.pLocal98, tFrame1.nLocal94);
            sub_0000000142D82FC0(&((Object_142D7BE50_31*)sub_0000000142D8FC90(tFrame1.pLocal92))->nD0, (void*)ReloadTextureDataArray);
        }
        sub_00000001416FDD60(&tFrame1.tLocal87);
    }
    tFrame1.nLocal101 = 1;
    sub_0000000142D8E220(aLocal41);
    sub_0000000140A1B0A0(&tFrame1.tLocal33);
    sub_0000000142D8ECB0(&tFrame1.tLocal6);
    sub_000000014033AAB0(&tFrame1.tLocal1);
    FreeBuffer(*(Buffer*)pArg2);
    return (unsigned char)tFrame1.nLocal101;
}
