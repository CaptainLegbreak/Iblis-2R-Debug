// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct Buffer;
struct Object_14033A3B0;
struct Object_1405338E0;
struct Object_140547730;
struct Object_140547730_1;
struct Object_14101D820;
struct Object_14101D960;
struct Object_14106F570;
struct Object_142D75860;
struct Object_142D75CF0;
struct Object_142D7E000_1;
struct Object_142D7E4D0;
struct Object_142EC0710;
struct Streamer;
struct sub_0000000142E707A0_Record;
struct Object_142D7B090;
struct Object_142D7B090_1;
struct Object_142D7B090_2;
struct Object_142D7B090_3;
struct Object_142D7B090_4;
struct Object_142D7B090_5;
struct Object_142D7B090_6;
struct Object_142D7B090_7;
struct Object_142D7B090_8;
struct Object_142D7B090_9;
struct Object_142D7B090_10;
struct Object_142D7B090_11;
struct Object_142D7B090_12;
struct Object_142D7B090_13;
struct Object_142D7B090_14;
struct Object_142D7B090_15;
struct Object_142D7B090_16;
struct Object_142D7B090_17;
struct Object_142D7B090_18;
struct Object_142D7B090_19;
struct Object_142D7B090
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x28];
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
};
struct Object_142D7B090_1
{
    long long _unk0x00[38];
};
struct Object_142D7B090_2
{
    void* _unk0x00[2];
};
struct Object_142D7B090_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7B];
    unsigned char n80;                  // 0x80
};
struct Object_142D7B090_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x2C];
    unsigned int n48;                   // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x18];
    int n6C;                            // 0x6C
};
struct Object_142D7B090_5
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};
struct Object_142D7B090_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x7];
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
};
struct Object_142D7B090_7
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};
struct Object_142D7B090_8
{
    int _unk0x00[3];
};
struct Object_142D7B090_9
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_142D7B090_10
{
    void* p00;                          // 0x00
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Object_142D7B090_11
{
    void* _unk0x00[2];
};
struct Object_142D7B090_12
{
    void* _unk0x00[3];
};
struct Object_142D7B090_13
{
    void* p00;                          // 0x00
};
struct Object_142D7B090_14
{
    int n00;                            // 0x00
};
struct Object_142D7B090_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D7B090_16
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D7B090_17
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142D7B090_18
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_142D7B090_19
{
    long long _unk0x00[9];
};
struct Interface_142D7B090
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
    virtual void* vf108(void*, void*, int, void*);
    virtual void vf109();
    virtual void vf110();
    virtual void* vf111(void*, void*, void*);
};

struct Class_14049A420
{
    void* operator->();   // 0x000000014049A420
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_00000001479D6A78[];   // 0x00000001479D6A78
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
void* GetFileSize(void*);   // 0x000000014054A7C0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001410153E0(void*);   // 0x00000001410153E0
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014101F830(void*);   // 0x000000014101F830
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000141024630(void*);   // 0x0000000141024630
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CA14C0(void*, void*);   // 0x0000000142CA14C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142D75860(Object_142D75860*);   // 0x0000000142D75860
int sub_0000000142D75CF0(Object_142D75CF0*, unsigned char);   // 0x0000000142D75CF0
void* sub_0000000142D78BA0(Object_142D7B090_19);   // 0x0000000142D78BA0
// iblis: differs a struct is passed by value
int sub_0000000142D78C20(Object_142D7B090_19);   // 0x0000000142D78C20
// iblis: differs a struct is passed by value
void sub_0000000142D7E000(Object_142D7E000_1*, void*);   // 0x0000000142D7E000
void WatchFile(void*);   // 0x0000000142D7E080
unsigned char sub_0000000142D7E470(int);   // 0x0000000142D7E470
unsigned char sub_0000000142D7E4D0(Object_142D7E4D0*);   // 0x0000000142D7E4D0
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000142EC0710(Object_142EC0710*, void*);   // 0x0000000142EC0710
void D2UploadMip(void*, void*, void*, void*, void*, int, int, Object_142D7B090_8, Object_142D7B090_8);   // 0x00000001430BF0F0
// iblis: differs a struct is passed by value
int pmGetRowPitch(unsigned char, int);   // 0x00000001433C83C0
int pmGetImagePitch(unsigned char, int, int);   // 0x00000001433C8410
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142D7B090
bool CreateTextureFromFileDDS(void* pArg1, void* pArg2)
{
    Object_142D7B090_9* pLocal1 = (Object_142D7B090_9*)sub_0000000142B782F0();
    if (sub_00000001403975D0(pArg1))
    {
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x678, "Trying to create a texture with an invalid filename.");
        return false;
    }
    if ((E8)(unsigned char)sub_000000014106F570((Object_14106F570*)sub_000000014106B4B0(pArg2)) != (E8)4)
    {
        void* pLocal2 = c_str(&((Object_142D7B090*)sub_000000014106B4B0(pArg2))->n38);
        void* pLocal3 = c_str(pArg1);
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x67E, "Trying to create a texture %s using an output that already contains %s. The previous texture will be destroyed.", pLocal3, pLocal2);
        sub_0000000142D75860((Object_142D75860*)sub_000000014106B4B0(pArg2));
    }
    Object_142D7B090_1 tLocal4;
    sub_0000000140B45650(&tLocal4, pArg1);
    sub_0000000142D7E000((Object_142D7E000_1*)(&tLocal4), pArg1);
    void* pLocal5 = sub_00000001419855E0();
    Object_142D7B090_2 tLocal6;
    sub_0000000141985900((Streamer*)pLocal5, &tLocal6, &tLocal4, 0);
    WatchFile(pArg1);
    if (!sub_00000001405338E0((Object_1405338E0*)((Class_14049A420*)(&tLocal6))->operator->()))
    {
        LogWrite("Textures", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x691, "Failed to load texture: %s.", c_str(pArg1));
        unsigned char nLocal7 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return *(bool*)&nLocal7;
    }
    void* pLocal8 = GetFileSize(((Class_14049A420*)(&tLocal6))->operator->());
    Object_142D7B090_3* pLocal9 = (Object_142D7B090_3*)sub_000000014049AB90(((Class_14049A420*)(&tLocal6))->operator->());
    if (pLocal8 < (void*)128)
    {
        unsigned char nLocal10 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return *(bool*)&nLocal10;
    }
    int nLocal11 = pLocal9->n00;
    if (nLocal11 != 0x20534444)
    {
        unsigned char nLocal12 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return *(bool*)&nLocal12;
    }
    Object_142D7B090_4* pLocal13 = (Object_142D7B090_4*)(&pLocal9->n04);
    if ((unsigned long long)pLocal13->n00 != 124 || (unsigned long long)pLocal13->n48 != 32)
    {
        unsigned char nLocal14 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return *(bool*)&nLocal14;
    }
    unsigned char nLocal15 = 0;
    if (pLocal13->n4C & 4 && pLocal13->n50 == 0x30315844)
    {
        if (pLocal8 < (void*)148)
        {
            unsigned char nLocal16 = 0;
            ReleaseBuffer(*(Buffer*)(&tLocal6));
            ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            return *(bool*)&nLocal16;
        }
        nLocal15 = 1;
    }
    Object_142D7B090_5* pLocal17 = 0;
    if (nLocal15)
    {
        pLocal17 = (Object_142D7B090_5*)(&pLocal9->n80);
    }
    unsigned long long nLocal18 = (nLocal15 ? (long long)20 : (long long)0) + 128;
    void* pLocal19 = (char*)pLocal9 + nLocal18;
    E8 nLocal20 = (E8)0;
    if (nLocal15)
    {
        nLocal20 = (E8)sub_0000000142D7E470(pLocal17->n00);
    }
    else
    {
        nLocal20 = (E8)sub_0000000142D7E4D0((Object_142D7E4D0*)pLocal13);
    }
#line 1745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT_TEXT(nLocal20 != E8(), "format != pmFormat::Invalid");
    unsigned int nLocal21 = pLocal13->n18 > 0 ? pLocal13->n18 : 1;
    E8 nLocal22 = (E8)2;
    nLocal22 = (E8)(pLocal13->n6C & 512 ? (unsigned char)6 : (unsigned char)nLocal22);
    nLocal22 = (E8)(pLocal13->n14 > 1 ? (unsigned char)8 : (unsigned char)nLocal22);
    unsigned int nLocal23 = nLocal22 == (E8)6 ? 6 : 1;
    void* pLocal24 = 0;
    Object_142D7B090_6 tLocal25;
    sub_000000014101D820((Object_14101D820*)(&tLocal25));
    sub_000000014101EE10(&tLocal25.n40, c_str(pArg1));
    tLocal25.n00 = (unsigned char)nLocal22;
    tLocal25.n08 = (unsigned char)nLocal20;
    Object_142D7B090_7 tLocal26;
    tLocal26.n00 = pLocal13->n0C;
    tLocal26.n04 = pLocal13->n08;
    tLocal26.n08 = 1;
    *(Object_142D7B090_8*)(&tLocal25.n14) = *(Object_142D7B090_8*)(&tLocal26);
    tLocal25.n20 = 1;
    if (nLocal22 == (E8)8)
    {
        tLocal25.n1C = pLocal13->n14;
    }
    else
    {
        if (nLocal15)
        {
            tLocal25.n20 = pLocal17->n0C;
        }
    }
    tLocal25.n24 = nLocal21;
    tLocal25.n28 = 0;
    tLocal25.n04 = sub_0000000141023070(sub_0000000141023070(1, 8), 16);
    void* pLocal27;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_142D7B090*)pLocal1->p10)->vf108(&pLocal27, &tLocal25, 0, &pLocal24)))
    {
        unsigned char nLocal28 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return *(bool*)&nLocal28;
    }
    void* pLocal29 = 0;
    Object_142D7B090_10 tLocal30;
    sub_000000014101D960((Object_14101D960*)(&tLocal30));
    tLocal30.p00 = pLocal24;
    sub_000000014101EE10(&tLocal30.n20, c_str(pArg1));
    void* pLocal31;
    if (!sub_000000014101F7F0((unsigned char*)((Interface_142D7B090*)pLocal1->p10)->vf111(&pLocal31, &tLocal30, &pLocal29)))
    {
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x6F9, "Failed to create texture view for texture %s. This texture will not render.", c_str(pArg1));
        void* pLocal32 = &pLocal1->n348;
        sub_0000000142EC0710((Object_142EC0710*)pLocal32, pLocal24);
        unsigned char nLocal33 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return *(bool*)&nLocal33;
    }
    Object_142D7B090_11 tLocal34;
    ZoneScoped((Object_14033A3B0*)(&tLocal34), g_00000001479D6A78, 1);
    Object_142D7B090_12 tLocal35;
    PrismContext::GetThreadLoadingFrameBundle(pLocal1, &tLocal35);
    void* pLocal36 = ((Object_142D7B090_13*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal35)))->p00;
    void* pLocal37 = pLocal19;
    unsigned int nLocal38 = 0;
    for (; nLocal38 < nLocal23; ++nLocal38)
    {
        unsigned int nLocal39 = 0;
        for (; nLocal39 < nLocal21; ++nLocal39)
        {
            int nLocal40 = pLocal13->n0C >> nLocal39;
            int nLocal41 = 1;
            int nLocal42 = ((Object_142D7B090_14*)sub_0000000140547730((Object_140547730*)(&nLocal41), (Object_140547730_1*)(&nLocal40)))->n00;
            int nLocal43 = pLocal13->n08 >> nLocal39;
            int nLocal44 = 1;
            int nLocal45 = ((Object_142D7B090_14*)sub_0000000140547730((Object_140547730*)(&nLocal44), (Object_140547730_1*)(&nLocal43)))->n00;
            int nLocal46 = pLocal13->n14 >> nLocal39;
            int nLocal47 = 1;
            int nLocal48 = ((Object_142D7B090_14*)sub_0000000140547730((Object_140547730*)(&nLocal47), (Object_140547730_1*)(&nLocal46)))->n00;
            int nLocal49 = pmGetRowPitch((unsigned char)nLocal20, nLocal42);
            unsigned int nLocal50 = pmGetImagePitch((unsigned char)nLocal20, nLocal49, nLocal45);
            Object_142D7B090_15 tLocal51;
            tLocal51.n00 = nLocal42;
            tLocal51.n04 = nLocal45;
            tLocal51.n08 = nLocal48;
            Object_142D7B090_16 tLocal52;
            tLocal52.n00 = 0;
            tLocal52.n04 = 0;
            tLocal52.n08 = 0;
            void* pLocal53 = pLocal24;
            Object_142D7B090_17* pLocal54 = (Object_142D7B090_17*)sub_0000000141024630(pLocal36);
            void* pLocal55;
            if (pLocal54)
            {
                pLocal55 = &pLocal54->n20;
            }
            else
            {
                pLocal55 = 0;
            }
            void* pLocal56 = &((Object_142D7B090_18*)sub_000000014101F830(&tLocal35))->n80;
            void* pLocal57 = pLocal1->p10;
            D2UploadMip(pLocal57, pLocal56, pLocal55, pLocal53, pLocal37, nLocal38, nLocal39, *(Object_142D7B090_8*)(&tLocal52), *(Object_142D7B090_8*)(&tLocal51));
            pLocal37 = &((char*)pLocal37)[nLocal50];
        }
    }
    if (false)
    {
        sub_00000001410153E0(&pLocal36);
    }
    sub_000000014101DBA0(&tLocal35);
    sub_000000014033AAB0(&tLocal34);
    void* pLocal58 = sub_00000001413AD9C0(((Class_14049A420*)(&tLocal6))->operator->());
    void* pLocal59 = sub_000000014049AB90(((Class_14049A420*)(&tLocal6))->operator->());
    sub_0000000143700300(pLocal59, pLocal58, (void*)"Texture");
    sub_0000000140F67B60(&((Object_142D7B090*)sub_000000014106B4B0(pArg2))->n38, pArg1);
    void* pLocal60 = pLocal24;
    ((Object_142D7B090*)sub_000000014106B4B0(pArg2))->p08 = pLocal60;
    void* pLocal61 = pLocal29;
    ((Object_142D7B090*)sub_000000014106B4B0(pArg2))->pF8 = pLocal61;
    void* pLocal62 = pLocal29;
    sub_0000000142CA14C0(&((Object_142D7B090*)sub_000000014106B4B0(pArg2))->nF0, pLocal62);
    void* pLocal63 = sub_000000014106B4B0(pArg2);
    sub_0000000142D75CF0((Object_142D75CF0*)pLocal63, 2);
    void* pLocal64 = c_str(&((Object_142D7B090*)sub_000000014106B4B0(pArg2))->n38);
    ((Object_142D7B090*)sub_000000014106B4B0(pArg2))->p100 = pLocal64;
    ((Object_142D7B090*)sub_000000014106B4B0(pArg2))->n110 = tLocal25.n08;
    void* pLocal65 = sub_0000000142D78BA0(*(Object_142D7B090_19*)(&tLocal25));
    ((Object_142D7B090*)sub_000000014106B4B0(pArg2))->p108 = pLocal65;
    int nLocal66 = sub_0000000142D78C20(*(Object_142D7B090_19*)(&tLocal25));
    ((Object_142D7B090*)sub_000000014106B4B0(pArg2))->n114 = nLocal66;
    unsigned char nLocal67 = 1;
    ReleaseBuffer(*(Buffer*)(&tLocal6));
    ((Object_141321170_1404270D0*)(&tLocal4))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return *(bool*)&nLocal67;
}
