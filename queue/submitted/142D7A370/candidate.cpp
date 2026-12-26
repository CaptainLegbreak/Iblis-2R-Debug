// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_14101D960;
struct Object_14106F570;
struct Object_142D75860;
struct Object_142D75CF0;
struct Object_142D78C20;
struct Object_142D78D20;
struct Object_142D8F900;
struct Object_142D8FBF0;
struct Object_142D8FCC0;
struct Object_142D94220;
struct sub_0000000142E707A0_Record;
struct Object_142D7A370;
struct Object_142D7A370_1;
struct Object_142D7A370_2;
struct Object_142D7A370_3;
struct Object_142D7A370_4;
struct Object_142D7A370_5;
struct Object_142D7A370_6;
struct Object_142D7A370_7;
struct Object_142D7A370_8;
struct Object_142D7A370_9;
struct Object_142D7A370_10;
struct Object_142D7A370_11;
struct Object_142D7A370_12;
struct Object_142D7A370_13;
struct Object_142D7A370
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned int n20;                   // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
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
    unsigned char n118;                 // 0x118
};
struct alignas(8) Object_142D7A370_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x4F];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x4F];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x6F];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x4F];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x4F];
};
struct Object_142D7A370_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x24];
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                  // 0x50
};
struct Object_142D7A370_3
{
    int n00;                            // 0x00
};
struct Object_142D7A370_4
{
    int n00;                            // 0x00
};
struct Object_142D7A370_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142D7A370_6
{
    unsigned int n00;                   // 0x00
};
struct Object_142D7A370_7
{
    unsigned int n00;                   // 0x00
};
struct Object_142D7A370_8
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_142D7A370_9
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D7A370_10
{
    long long _unk0x00[9];
};
struct Object_142D7A370_11
{
    int _unk0x00[3];
};
struct Object_142D7A370_12
{
    void* _unk0x00[2];
};
struct Object_142D7A370_13
{
    void* p00;                          // 0x00
};
struct Interface_142D7A370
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void* vf111(void*, void*, void*);
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6438[];   // 0x00000001479D6438
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_000000014038F960();   // 0x000000014038F960
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_000000014102B350(void*);   // 0x000000014102B350
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
void* sub_0000000142B58980(void*);   // 0x0000000142B58980
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CA14C0(void*, void*);   // 0x0000000142CA14C0
void sub_0000000142D75860(Object_142D75860*);   // 0x0000000142D75860
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
bool sub_0000000142D77470(void*, void*);   // 0x0000000142D77470
void* sub_0000000142D78BA0(void*);   // 0x0000000142D78BA0
int sub_0000000142D78C20(Object_142D78C20*);   // 0x0000000142D78C20
int sub_0000000142D78D20(Object_142D78D20*, void*);   // 0x0000000142D78D20
void GetTextureDesc(void*, void*);   // 0x0000000142D79430
int sub_0000000142D79A90(int);   // 0x0000000142D79A90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool CreateTextureAndView(void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000142D79AC0
void* sub_0000000142D7E220(void*);   // 0x0000000142D7E220
bool sub_0000000142D83100(void*, void*);   // 0x0000000142D83100
void sub_0000000142D8EAB0(void*);   // 0x0000000142D8EAB0
void* sub_0000000142D8F900(Object_142D8F900*, void*);   // 0x0000000142D8F900
bool sub_0000000142D8FBF0(Object_142D8FBF0*);   // 0x0000000142D8FBF0
void* sub_0000000142D8FCC0(Object_142D8FCC0*);   // 0x0000000142D8FCC0
void* sub_0000000142D8FE70(void*);   // 0x0000000142D8FE70
int sub_0000000142D93FD0(void*);   // 0x0000000142D93FD0
void* sub_0000000142D94220(Object_142D94220*);   // 0x0000000142D94220
void sub_0000000142D99BF0(void*);   // 0x0000000142D99BF0
void sub_0000000142D9DC90(void*, void*, int);   // 0x0000000142D9DC90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D7A370
unsigned char PopulateTextureHandleTextureAndView(void* pArg1, void* pArg2)
{
#line 1029 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT_TEXT(sub_0000000142D83100(pArg2, 0), "outTextureData != nullptr");
    if (sub_00000001403975D0(pArg1))
    {
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x409, "Trying to create a texture with an invalid filename.");
        return 0;
    }
    if ((E8)(unsigned char)sub_000000014106F570((Object_14106F570*)sub_000000014106B4B0(pArg2)) != (E8)4)
    {
        void* pLocal1 = c_str(&((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n38);
        void* pLocal2 = c_str(pArg1);
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x40F, "Trying to create a texture %s using an output that already contains %s. The previous texture will be destroyed.", pLocal2, pLocal1);
        sub_0000000142D75860((Object_142D75860*)sub_000000014106B4B0(pArg2));
    }
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    Object_142D7A370_1 tLocal6;
    GetTextureDesc(&tLocal6.nE8, c_str(pArg1));
    if (!sub_0000000142D8FBF0((Object_142D8FBF0*)(&tLocal6.nE8)))
    {
        unsigned char nLocal7 = 0;
        sub_0000000142D8EAB0(&tLocal6.nE8);
        return (unsigned char)nLocal7;
    }
    unsigned int nLocal8 = sub_0000000142D93FD0(sub_000000014038F960());
    void* pLocal9 = sub_000000014038F960();
    nLocal8 = sub_0000000142D78D20((Object_142D78D20*)pLocal9, pArg1);
    if (nLocal8 > 0)
    {
        void* pLocal10 = sub_000000014038F960();
        void* pLocal11 = c_str(pArg1);
        if (sub_0000000142D77470(pLocal10, pLocal11))
        {
            int nLocal12 = 2;
            void* pLocal13 = &((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n18;
            void* pLocal14 = &((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n14;
            int nLocal15 = ((Object_142D7A370_3*)sub_0000000140344000(pLocal14, pLocal13))->n00;
            unsigned int nLocal16 = sub_0000000142D79A90(nLocal15);
            int nLocal17 = nLocal16 < 2 ? 0 : nLocal16 - 2;
            unsigned int nLocal18 = ((Object_142D7A370_3*)sub_0000000140344000(&nLocal8, &nLocal17))->n00;
            Object_142D7A370_4* pLocal19 = (Object_142D7A370_4*)(&((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n24);
            pLocal19->n00 -= nLocal18;
            if (nLocal18 <= (unsigned int)((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n49)
            {
                Object_142D7A370_5* pLocal20 = (Object_142D7A370_5*)(&((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n49);
                pLocal20->n00 -= (unsigned char)(long long)nLocal18;
            }
            else
            {
                sub_0000000142D99BF0(&((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n50);
            }
            Object_142D7A370_6* pLocal21 = (Object_142D7A370_6*)(&((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n14);
            pLocal21->n00 = pLocal21->n00 >> nLocal18;
            Object_142D7A370_7* pLocal22 = (Object_142D7A370_7*)(&((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n18);
            pLocal22->n00 = pLocal22->n00 >> nLocal18;
            ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n20 = nLocal18;
        }
    }
    unsigned char nLocal23 = ((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n49;
    void* pLocal24 = sub_0000000142D94220((Object_142D94220*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)));
    void* pLocal25 = c_str(pArg1);
    void* pLocal26 = sub_0000000142D8FE70(&tLocal6.nE8);
    if (!CreateTextureAndView(&pLocal3, &pLocal4, &pLocal5, pLocal26, pLocal25, pLocal24, nLocal23))
    {
        unsigned char nLocal27 = 0;
        sub_0000000142D8EAB0(&tLocal6.nE8);
        return (unsigned char)nLocal27;
    }
    void* pLocal28 = sub_0000000142D7E220(pArg1);
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->p28 = pLocal28;
    sub_0000000140F67B60(&((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n38, pArg1);
    void* pLocal29 = pLocal3;
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->p08 = pLocal29;
    void* pLocal30 = pLocal5;
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->p10 = pLocal30;
    void* pLocal31 = pLocal4;
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->pF8 = pLocal31;
    void* pLocal32 = pLocal4;
    sub_0000000142CA14C0(&((Object_142D7A370*)sub_000000014106B4B0(pArg2))->nF0, pLocal32);
    void* pLocal33 = sub_0000000142D94220((Object_142D94220*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)));
    if (pLocal33)
    {
        ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n24 = 1;
        sub_000000014101D960((Object_14101D960*)(&tLocal6.p18));
        tLocal6.p18 = pLocal3;
        tLocal6.n24 = ((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n49;
        Object_142D7A370_8* pLocal34 = (Object_142D7A370_8*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8));
        tLocal6.n28 = pLocal34->n24 - ((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n49;
        void* pLocal35 = ((Object_142D7A370_9*)sub_0000000142B782F0())->p10;
        void* pLocal36;
        if (sub_000000014101F7F0((unsigned char*)((Interface_142D7A370*)pLocal35)->vf111(&tLocal6, &tLocal6.p18, &pLocal36)))
        {
            void* pLocal37 = &((Object_142D7A370*)sub_000000014106B4B0(pArg2))->nF0;
            void* pLocal38 = pLocal36;
            sub_0000000142D9DC90(pLocal37, pLocal38, 5);
        }
    }
    void* pLocal39 = sub_000000014106B4B0(pArg2);
    sub_0000000142D75CF0((Object_142D75CF0*)pLocal39, 0);
    void* pLocal40 = c_str(&((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n38);
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->p100 = pLocal40;
    unsigned char nLocal41 = ((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n08;
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n110 = nLocal41;
    *(Object_142D7A370_10*)(&tLocal6.n158) = *(Object_142D7A370_10*)sub_0000000142D8FE70(&tLocal6.nE8);
    *(Object_142D7A370_10*)(&tLocal6.n48) = *(Object_142D7A370_10*)(&tLocal6.n158);
    void* pLocal42 = sub_0000000142D78BA0(&tLocal6.n48);
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->p108 = pLocal42;
    *(Object_142D7A370_10*)(&tLocal6.n1A8) = *(Object_142D7A370_10*)sub_0000000142D8FE70(&tLocal6.nE8);
    *(Object_142D7A370_10*)(&tLocal6.n98) = *(Object_142D7A370_10*)(&tLocal6.n1A8);
    int nLocal43 = sub_0000000142D78C20((Object_142D78C20*)(&tLocal6.n98));
    ((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n114 = nLocal43;
    *(Object_142D7A370_11*)(&((Object_142D7A370*)sub_000000014106B4B0(pArg2))->n118) = *(Object_142D7A370_11*)(&((Object_142D7A370_2*)sub_0000000142D8FCC0((Object_142D8FCC0*)(&tLocal6.nE8)))->n14);
    sub_0000000142D8EAB0(&tLocal6.nE8);
    Object_142D7A370_12 tLocal44;
    sub_000000014101AC30(&tLocal44, g_000000014B01C948, g_00000001479D0D27);
    ZoneScoped((Object_14033A3B0*)(&tLocal6.n08), g_00000001479D6438, 1);
    sub_000000014102B350(&tLocal44);
    sub_000000014033AAB0(&tLocal6.n08);
    void* pLocal45 = sub_0000000142B58980(pArg2);
    ((Object_142D7A370_13*)sub_0000000142D8F900((Object_142D8F900*)g_000000014B01C9D8, pArg1))->p00 = pLocal45;
    sub_000000014101E2A0(&tLocal44);
    return 1;
}
