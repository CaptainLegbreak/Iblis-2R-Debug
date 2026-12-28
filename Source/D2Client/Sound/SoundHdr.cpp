// Source/D2Client/Sound/SoundHdr.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 70 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Assert.h"
#include "D2Client/SoundPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140429660;
struct Buffer;
struct D2DynamicPathStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Group_1404211E0_1;
struct Item_140CB4170;
struct Object_14033A3B0;
struct Object_1404211E0;
struct Object_1404211E0_1;
struct Object_1404211E0_4;
struct Object_1404212E0;
struct Object_140421580;
struct Object_1404215C0;
struct Object_140421640;
struct Object_140421640_1;
struct Object_140421640_2;
struct Object_140421640_3;
struct Object_140421910;
struct Object_140421910_1;
struct Object_140421A40;
struct Object_140421A40_1;
struct Object_140421A40_2;
struct Object_140421A40_3;
struct Object_140421BE0;
struct Object_140421BE0_1;
struct Object_140421C40;
struct Object_140421C40_1;
struct Object_140421C40_2;
struct Object_140421CA0;
struct Object_140421CA0_1;
struct Object_140421CA0_2;
struct Object_140421DC0;
struct Object_140421F20;
struct Object_140422080;
struct Object_140422080_1;
struct Object_140422080_2;
struct Object_140422130;
struct Object_140422130_1;
struct Object_140422130_2;
struct Object_140422130_3;
struct Object_1404221E0;
struct Object_1404221E0_1;
struct Object_1404221E0_2;
struct Object_1404221E0_3;
struct Object_1404221E0_4;
struct Object_1404221E0_5;
struct Object_1404226C0;
struct Object_140422750;
struct Object_140422860;
struct Object_140422860_10;
struct Object_140422860_11;
struct Object_140422860_1;
struct Object_140422860_2;
struct Object_140422860_3;
struct Object_140422860_4;
struct Object_140422860_5;
struct Object_140422860_6;
struct Object_140422860_7;
struct Object_140422860_8;
struct Object_140422860_9;
struct Object_140422AB0;
struct Object_1404233E0;
struct Object_1404237C0;
struct Object_140423850;
struct Object_140423850_1;
struct Object_140423920;
struct Object_140423F20;
struct Object_140423F20_1;
struct Object_140423FC0;
struct Object_140423FC0_1;
struct Object_140424150;
struct Object_140424280;
struct Object_140424390;
struct Object_140424390_1;
struct Object_140424490;
struct Object_140424A30;
struct Object_140424B10;
struct Object_140424F50;
struct Object_140425290;
struct Object_140425290_1;
struct Object_140425290_2;
struct Object_140425290_3;
struct Object_140425290_4;
struct Object_1404259D0;
struct Object_140425AC0;
struct Object_140426B60;
struct Object_140426C30;
struct Object_140426CB0;
struct Object_140427310;
struct Object_140427310_1;
struct Object_1404276B0;
struct Object_140427D90;
struct Object_140429110;
struct Object_1404296C0;
struct Object_140429A80;
struct Object_140429A80_1;
struct Object_140429C90;
struct Object_140429C90_1;
struct Object_14042BA30;
struct Object_140ADF620;
struct Object_140ADF680;
struct Object_141321170_1404270D0;
struct Object_1419EB820;
struct Streamer;
struct Text_140335510;
struct sub_0000000149D3DCB0_Static;


struct Array_140429660
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct Group_1404211E0_1
{
    unsigned char nLocal1;
    unsigned char nLocal2;
};
struct Object_1404211E0
{
    void* _unk0x00[2];
};
struct Object_1404211E0_1
{
    void* _unk0x00[2];
};
struct Object_1404211E0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1404212E0
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140421580
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_1404215C0
{
    char _unk0x00[0xAF];
    unsigned char aAF[1];
};
struct Object_140421640
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140421640_1
{
    char _unk0x00[0x96];
    unsigned char n96;                      // 0x96
    char _unk0x97[0x34];
    int anCB[1];                            // 0xCB
};
#pragma pack(pop)
struct Object_140421640_2
{
    Object_140421640_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140421640_3
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_140421910
{
    char _unk0x00[0x50];
};
struct Object_140421910_1
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
};
struct Object_140421A40
{
    char _unk0x00[0x50];
};
struct Object_140421A40_1
{
    char _unk0x00[0x18];
};
struct Object_140421A40_2
{
    char _unk0x00[0x18];
};
struct Object_140421A40_3
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140421BE0
{
    void* _unk0x00[3];
};
struct Object_140421BE0_1
{
    void* _unk0x00[3];
};
struct Object_140421C40
{
    void* _unk0x00[3];
};
struct Object_140421C40_1
{
    void* _unk0x00[3];
};
struct Object_140421C40_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140421CA0
{
    void* _unk0x00[3];
};
struct Object_140421CA0_1
{
    void* _unk0x00[3];
};
struct Object_140421CA0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140421DC0
{
    char _unk0x00[0xBB];
    int nBB;                                // 0xBB
};
#pragma pack(pop)
struct Object_140421F20
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};
#pragma pack(push, 1)
struct Object_140422080
{
    char _unk0x00[0x9E];
    int n9E;                                // 0x9E
};
#pragma pack(pop)
struct Object_140422080_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140422080_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
#pragma pack(push, 1)
struct Object_140422130
{
    char _unk0x00[0x9E];
    int n9E;                                // 0x9E
};
#pragma pack(pop)
struct Object_140422130_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140422130_2
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140422130_3
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1404221E0
{
    char _unk0x00[0x96];
    unsigned char n96;                  // 0x96
};
struct Object_1404221E0_1
{
    int n00;                            // 0x00
};
struct Object_1404221E0_2
{
    long long _unk0x00[20];
};
struct Object_1404221E0_3
{
    int n00;                            // 0x00
};
struct Object_1404221E0_4
{
    Object_1404221E0_4() = default; Object_1404221E0_4(int);
    int _unk0x00[3];
};
struct Object_1404221E0_5
{
    int n00;                            // 0x00
};
struct Object_1404226C0
{
    unsigned char n00;                      // 0x00
};
struct Object_140422750
{
    unsigned char n00;                      // 0x00
};
struct Object_140422860
{
    void* _unk0x00[2];
};
struct Object_140422860_1
{
    void* _unk0x00[5];
};
struct Object_140422860_10
{
};
struct Object_140422860_11
{
    void* _unk0x00[2];
};
struct Object_140422860_2
{
    void* _unk0x00[5];
};
struct Object_140422860_3
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_140422860_4
{
};
struct Object_140422860_5
{
    void* _unk0x00[2];
};
struct Object_140422860_6
{
    void* _unk0x00[2];
};
struct Object_140422860_7
{
    void* _unk0x00[5];
};
struct Object_140422860_8
{
    void* _unk0x00[5];
};
struct Object_140422860_9
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_140422AB0
{
    unsigned char n00;                      // 0x00
};
struct Object_1404233E0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1404237C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140423850
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140423850_1
{
    char _unk0x00[0x8];
};
struct Object_140423920
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
#pragma pack(push, 1)
struct Object_140423F20
{
    char _unk0x00[0xB3];
    unsigned short nB3;                 // 0xB3
};
#pragma pack(pop)
struct Object_140423F20_1
{
    int n00;                            // 0x00
};
struct Object_140423FC0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x31];
    int n34;                                // 0x34
};
struct Object_140423FC0_1
{
    void* _unk0x00[4];
};
struct Object_140424150
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140424280
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140424390
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140424390_1
{
    void* _unk0x00[3];
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
};
#pragma pack(push, 1)
struct Object_140424490
{
    char _unk0x00[0xB3];
    unsigned short nB3;                     // 0xB3
};
#pragma pack(pop)
struct Object_140424A30
{
    unsigned char n00;                      // 0x00
};
struct Object_140424B10
{
    unsigned char n00;                      // 0x00
};
struct Object_140424F50
{
    char _unk0x00[0x4];
};
struct Object_140425290
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140425290_1
{
    Object_140425290_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140425290_2
{
    Object_140425290_1* p00;                // 0x00
};
struct Object_140425290_3
{
    void* _unk0x00[3];
};
struct Object_140425290_4
{
    void* _unk0x00[3];
};
struct Object_1404259D0
{
    char _unk0x00[4];
};
struct Object_140425AC0
{
    char _unk0x00[0xC0];
};
struct Object_140426B60
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                     // 0x108
};
struct Object_140426C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140426CB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140427310
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140427310_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1404276B0
{
    unsigned char n00;                      // 0x00
};
struct Object_140427D90
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x9BC];
    int n9C0;                               // 0x9C0
};
struct Object_140429110
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x62C];
    int an634[1];                           // 0x634
    char _unk0x638[0x388];
    int n9C0;                               // 0x9C0
};
struct Object_1404296C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140429A80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140429A80_1
{
    Object_140429A80* p00;              // 0x00
};
struct Object_140429C90
{
    unsigned long long n00;                 // 0x00
    Object_140429C90_1** p08;               // 0x08
    void* p10;                              // 0x10
};
struct Object_140429C90_1
{
    Object_140429C90_1* p00;                // 0x00
};
struct Object_14042BA30
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x9BC];
    int n9C0;                               // 0x9C0
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Text_140335510
{
    ~Text_140335510();   // 0x0000000140335510
    // iblis: differs the string's own destructor
    void* a00[5];                       // 0x00
};
struct sub_0000000149D3DCB0_Static
{
    sub_0000000149D3DCB0_Static(int);   // 0x00000001404268D0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    void* _unk0x00[313];
};

extern unsigned char g_0000000149D3DC00;   // 0x0000000149D3DC00
extern unsigned int g_0000000149D3DC70;   // 0x0000000149D3DC70
extern char g_0000000145BE9650[];   // 0x0000000145BE9650
extern unsigned char g_00000001499524E0;   // 0x00000001499524E0
extern unsigned char g_00000001499524E1;   // 0x00000001499524E1
extern long long g_0000000149D3DC08;   // 0x0000000149D3DC08
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145BE9678[];   // 0x0000000145BE9678
extern int g_0000000149D3DC74;   // 0x0000000149D3DC74
extern int g_00000001499524DC;   // 0x00000001499524DC
extern char g_0000000149D3DC10[];   // 0x0000000149D3DC10
extern char g_0000000149D3DC30[];   // 0x0000000149D3DC30
extern char g_0000000145BE9760[];   // 0x0000000145BE9760
extern void* g_0000000149D3DBE8;   // 0x0000000149D3DBE8
extern char g_0000000149D3DC50[];   // 0x0000000149D3DC50
extern char g_0000000149D3DBF0[];   // 0x0000000149D3DBF0
extern char g_0000000149D3DBF4[];   // 0x0000000149D3DBF4
extern char g_0000000149D3DBF8[];   // 0x0000000149D3DBF8
extern char g_0000000149D3DBFC[];   // 0x0000000149D3DBFC
extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern char g_0000000145BE8A01[];   // 0x0000000145BE8A01
extern char g_0000000149952728[];   // 0x0000000149952728



static void sub_00000001404226C0();
static void sub_0000000140422750();
static void sub_0000000140422820(D2UIWidgetStrc* pWidget);
static void sub_0000000140422860();
static void sub_0000000140422AB0();
static void* sub_0000000140422BC0();
static int sub_0000000140423F20(void* pArg1, int nArg2, Object_140423F20_1* pArg3);
static void* sub_0000000140423FC0(void* pArg1, Object_140423FC0* pArg2);
static void sub_0000000140424390(void* pArg1, int* pArg2);
static bool sub_0000000140424490(int** pArg1, int* pArg2);
static void sub_00000001404249C0(unsigned char nArg1);
static void* sub_0000000140424A30(void* pArg1, void* pArg2);
static int sub_0000000140424B10(int nArg1, int nArg2);
static int sub_0000000140424F50(Object_140424F50* pArg1, void* pArg2, int nArg3, unsigned char nArg4);
static int sub_0000000140424FD0(int nArg1, int nArg2, int nArg3, unsigned char nArg4);
static void* sub_00000001404259D0(Object_1404259D0* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140425A40(int nArg1, int nArg2, void* pArg3);
static void* sub_0000000140425AC0(void* pArg1, Object_140425AC0* pArg2, void* pArg3, unsigned char nArg4);
static void* sub_0000000140425B30(void* pArg1, int nArg2, int nArg3, unsigned char nArg4);
static void sub_0000000140427620(void* pArg1, unsigned char nArg2);
static void sub_00000001404276B0(Object_1404276B0** pArg1, ...);


// 0x00000001404210C0
void sub_00000001404210C0(int nArg1)
{
    g_0000000149D3DC00 = 1;
    sub_00000001404211E0();
    sub_0000000140422860();
    sub_00000001404226C0();
    sub_0000000140422750();
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal1, (void*)"PlayGameSound", (void*)((void(*)(void*, int))sub_0000000140422540));
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal2, (void*)"StopGameSound", (void*)sub_00000001404225B0);
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal3, (void*)"SetGameSoundEnvironment", (void*)sub_00000001404225F0);
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal4, (void*)"StopAllGameSounds", (void*)sub_0000000140422630);
    void* pLocal5 = sub_00000001419EB2F0();
    sub_00000001419EB5E0(pLocal5, (void*)"SetRedirectEnabled", (void*)sub_0000000140422660);
    if (sub_000000014155CF10())
    {
        sub_00000001406C5220(nArg1);
        sub_0000000140603D00();
        sub_0000000140486680();
        sub_00000001406CA2E0();
        sub_0000000141568670();
        sub_00000001406C07F0();
        g_0000000149D3DC70 = 0;
    }
    sub_0000000140602E10();
}

// 0x00000001404211E0
void sub_00000001404211E0()
{
    Group_1404211E0_1 tGroup1;
    tGroup1.nLocal1 = 2;
    tGroup1.nLocal2 = 3;
    Object_1404211E0 tLocal3;
    sub_0000000140426890(&tLocal3, &tGroup1.nLocal1, (void*)(&tGroup1 + 1));
    void* pLocal5 = &tLocal3;
    Object_1404211E0_1 tLocal6;
    tLocal6 = *(Object_1404211E0_1*)pLocal5;
    unsigned long long nLocal7 = (unsigned long long)sub_0000000140425230(&tLocal6);
    Object_1404211E0_1 tLocal8;
    tLocal8 = *(Object_1404211E0_1*)pLocal5;
    void* pLocal9 = sub_0000000140425950(&tLocal8);
    for (; (void*)nLocal7 != pLocal9; ++nLocal7)
    {
        unsigned char nLocal10 = ((Object_1404211E0_4*)nLocal7)->n00;
        sub_0000000140422820((D2UIWidgetStrc*)DataTablesGetInstance(nLocal10));
    }
}

// 0x00000001404212A0
Item_140CB4170* FindSelected()
{
    if (sub_000000014155CF10())
    {
        sub_00000001406CA3D0();
        sub_0000000140421620();
        sub_0000000140603D30();
        sub_00000001406C5250();
    }
    return (Item_140CB4170*)((void*(*)())sub_0000000140422AB0)();
}

// 0x00000001404212E0
void SoundProcessTick(unsigned int nArg1)
{
    Object_1404212E0 tLocal1;
    sub_000000014033A3B0((Object_14033A3B0*)(&tLocal1), g_0000000145BE9650, 1);
    sub_0000000140422810();
    static unsigned int s_t149D3DC94 = nArg1;
    unsigned int nLocal2 = 0;
    bool nLocal3 = !nArg1;
    if (nLocal3)
    {
        s_t149D3DC94 = 0;
        ++nLocal2;
    }
    else
    {
        if (!s_t149D3DC94)
        {
            s_t149D3DC94 = nArg1 + 40;
            ++nLocal2;
        }
        else
        {
            while (nArg1 >= s_t149D3DC94 + 40)
            {
                s_t149D3DC94 += 40;
                ++nLocal2;
            }
        }
    }
    void* pLocal4 = (void*)DataTablesGetInstance(3);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        if (!sub_00000001406C4DC0())
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        sub_00000001415624E0();
        if (g_00000001499524E0)
        {
            sub_0000000140ADF620((D2RLoadingStrc*)((Object_140ADF620*)pLocal4));
            sub_0000000140ADF6E0((D2UIWidgetStrc*)pLocal4);
            sub_00000001404226C0();
        }
        if (g_00000001499524E1)
        {
            sub_0000000140ADF680((D2UIWidgetStrc*)((Object_140ADF680*)pLocal4));
            sub_0000000140AE0180((D2UIWidgetStrc*)pLocal4);
            sub_0000000140422750();
        }
        static bool s_t149D3DC9C = D2HDGetHDRendererOn();
        unsigned char nLocal6 = (unsigned char)D2HDGetHDRendererOn();
        if (nLocal6 != s_t149D3DC9C)
        {
            g_0000000149D3DC00 = nLocal6;
            sub_0000000140604E10();
            g_0000000149D3DC08 = (unsigned long long)g_0000000149D3DC70;
            s_t149D3DC9C = *(bool*)&nLocal6;
        }
        sub_00000001406C5080();
        sub_00000001406EE490(g_0000000149D3DC70);
        sub_00000001404868F0(g_0000000149D3DC70);
        SoundInstHandling(g_0000000149D3DC70);
        SoundChannelHandling();
        sub_00000001406CA4D0();
        ++g_0000000149D3DC70;
    }
    sub_0000000141566270();
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140421580
int sub_0000000140421580(int nArg1)
{
    if (!sub_0000000140ADF5A0())
        return 0;
    Object_140421580* pLocal1 = (Object_140421580*)sub_0000000140421DC0(nArg1, nullptr, 0);
    return pLocal1->nC7;
}

// 0x00000001404215C0
int sub_00000001404215C0(int nArg1)
{
    if (!sub_0000000140ADF5A0())
    {
        return 0;
    }
    Object_1404215C0* pLocal1 = (Object_1404215C0*)sub_0000000140421DC0(nArg1, 0, 0);
    return pLocal1->aAF[1] & ((int*)gdwBitMasks)[4];
}

// 0x0000000140421640
int SoundSelectRandom(int nArg1, int nArg2)
{
    Object_140421640 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145BE9678, 1);
    if (!sub_0000000140ADF5A0())
    {
        int nLocal2 = nArg1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal2;
    }
    Object_140421640_1* pLocal3 = (Object_140421640_1*)sub_0000000140421DC0(nArg1, nullptr, nArg2);
    nArg1 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), pLocal3);
    if (pLocal3->n96 <= 1)
    {
        int nLocal4 = nArg1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal4;
    }
    unsigned int nLocal5 = sub_0000000140422C70(pLocal3->n96);
    if (sub_00000001406C5070())
    {
        int nLocal6 = nArg1 + nLocal5;
        int nLocal7 = nArg1;
        int nLocal8 = sub_0000000140424B10(nLocal7, nLocal6);
        if (sub_00000001404271D0(&nLocal8, &nLocal6))
        {
            int nLocal9 = *(int*)sub_00000001404275E0(&nLocal8);
            sub_000000014033AAB0(&tLocal1);
            return nLocal9;
        }
    }
    int nLocal10 = nLocal5 - 1 < 2 ? nLocal5 - 1 : 2;
    if (nLocal5 <= 3 && !sub_00000001406C0070(nLocal5 + 1))
        --nLocal10;
    while (true)
    {
        int nLocal11 = 0;
        int nLocal12 = nArg1 + sub_00000001406C0070(nLocal5);
        Object_140421640_2 tLocal13;
        if (!sub_00000001406C5070() && (tLocal13.p00 = (Object_140421640_3*)sub_0000000140421DC0(nLocal12, nullptr, 1))->anAF[1] & gdwBitMasks[5])
            continue;
        for (int nLocal14 = 0; nLocal14 < nLocal10; ++nLocal14)
        {
            if (nLocal12 == pLocal3->anCB[nLocal14])
            {
                nLocal11 = 1;
                break;
            }
        }
        if (nLocal11 == 0)
        {
            int nLocal15 = nLocal12;
            sub_000000014033AAB0(&tLocal1);
            return nLocal15;
        }
    }
    return sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404218D0
void sub_00000001404218D0(int nArg1)
{
    if (g_0000000149D3DC74 != 0)
        sub_0000000141969E50((void*)"UNUSED: Sound cache max %uK\n", (unsigned int)nArg1 / 0x400);
}

// 0x0000000140421910
int sub_0000000140421910()
{
    if (sub_00000001419EB820((Object_1419EB820*)sub_00000001419EB2F0()) && g_00000001499524DC >= 0 && g_00000001499524DC < 51)
        return g_00000001499524DC;
    if (sub_0000000140421D10())
    {
        void* pLocal1 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
        if (pLocal1)
        {
            Object_140421910 tLocal2;
            sub_00000001404262F0(&tLocal2);
            if (sub_00000001410A4BD0(pLocal1, &tLocal2))
            {
                int nLocal3 = sub_0000000140421B00(c_str(&tLocal2));
                if (nLocal3 != 0)
                {
                    int nLocal4 = nLocal3;
                    sub_0000000140426DF0(&tLocal2);
                    return nLocal4;
                }
            }
            sub_0000000140426DF0(&tLocal2);
        }
    }
    int nLocal5 = sub_0000000140421EC0();
    if (nLocal5 == 0)
        return 0;
    Object_140421910_1* pLocal6 = (Object_140421910_1*)DATATBLS_GetLevelsTxtRecord(3, nLocal5);
    unsigned char nLocal7 = pLocal6->n188;
    return nLocal7;
}

// 0x0000000140421A40
int sub_0000000140421A40(void* pArg1)
{
    Object_140421A40 tLocal1;
    unsigned char nLocal2;
    sub_0000000140426280(&tLocal1, pArg1, sub_0000000140335370(&nLocal2));
    Object_140421A40_1 tLocal3;
    sub_000000014042A410(g_0000000149D3DC10, &tLocal3, &tLocal1);
    sub_0000000140426DF0(&tLocal1);
    Object_140421A40_2 tLocal4;
    if (sub_0000000140427220(&tLocal3, sub_000000014042A240(g_0000000149D3DC10, &tLocal4)))
        return ((Object_140421A40_3*)sub_0000000140427550(&tLocal3))->n48;
    return 0;
}

// 0x0000000140421BE0
bool sub_0000000140421BE0(int nArg1)
{
    Object_140421BE0 tLocal2;
    void* pLocal1 = sub_000000014042A6D0(g_0000000149D3DC30, &tLocal2, &nArg1);
    Object_140421BE0_1 tLocal4;
    void* pLocal3 = sub_000000014042A320(g_0000000149D3DC30, &tLocal4);
    return sub_00000001404272C0(pLocal1, pLocal3);
}

// 0x0000000140421C40
int sub_0000000140421C40(int nArg1)
{
    Object_140421C40 tLocal1;
    sub_000000014042A6D0(g_0000000149D3DC30, &tLocal1, &nArg1);
    Object_140421C40_1 tLocal2;
    if (sub_0000000140427180(&tLocal1, sub_000000014042A320(g_0000000149D3DC30, &tLocal2)))
        return 0;
    return ((Object_140421C40_2*)sub_00000001404275B0(&tLocal1))->n04;
}

// 0x0000000140421CA0
void sub_0000000140421CA0(int nArg1, int nArg2)
{
    Object_140421CA0 tLocal1;
    sub_000000014042A6D0(g_0000000149D3DC30, &tLocal1, &nArg1);
    Object_140421CA0_1 tLocal2;
    if (sub_00000001404272C0(&tLocal1, sub_000000014042A320(g_0000000149D3DC30, &tLocal2)))
        ((Object_140421CA0_2*)sub_00000001404275B0(&tLocal1))->n04 = nArg2;
}

// 0x0000000140421D20
bool sub_0000000140421D20()
{
    unsigned long long nLocal1 = (unsigned long long)g_0000000149D3DC70 - g_0000000149D3DC08;
    return nLocal1 <= 5;
}

// 0x0000000140421D60
int sub_0000000140421D60()
{
    void* pLocal2;
    void* pLocal1 = sub_00000001404269A0(&pLocal2, 0, 2);
    void* pLocal3 = sub_0000000140422BC0();
    int nLocal4 = sub_0000000140424110(pLocal1, pLocal3);
    return SoundSelectRandom(((int*)g_0000000145BE9760)[nLocal4], 0);
}

// 0x0000000140421DC0
void* sub_0000000140421DC0(int nArg1, void* pArg2, int nArg3)
{
    if (pArg2)
        *(unsigned char*)pArg2 = 0;
    if (!sub_0000000140ADF5A0())
        return nullptr;
    (void)(nArg1 >= 0 && nArg1 < sub_0000000140ADF5A0() || (_wassert((wchar_t const*)L"eSound >= ESOUND_NONE && eSound < SoundGetNumSounds()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHdr.cpp", 227), 0));
    if (nArg1 < 0 || nArg1 >= sub_0000000140ADF5A0())
        return nullptr;
    Object_140421DC0* pLocal1 = (Object_140421DC0*)sub_0000000140AE0B60(nArg1);
    if (nArg3 == 1 || !g_0000000149D3DC00 && nArg3 != 2)
        return pLocal1;
    if (pLocal1->nBB > 0 && pLocal1->nBB < sub_0000000140ADF5A0())
    {
        if (pArg2)
            *(unsigned char*)pArg2 = 1;
        return sub_0000000140AE0B60(pLocal1->nBB);
    }
    return pLocal1;
}

// 0x0000000140421EC0
int sub_0000000140421EC0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return 0;
    return RoomGetLevelID(pLocal2);
}

// 0x0000000140421F20
void sub_0000000140421F20(int nArg1, void* pArg2, long long nArg3)
{
    Object_140421F20* pLocal1 = (Object_140421F20*)sub_0000000140421DC0(nArg1, nullptr, 0);
    if (sub_00000001406C0230(nArg1))
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg2, (void*)nArg3, (void*)"data\\local");
    else if (sub_0000000140421D10())
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg2, (void*)nArg3, (void*)"data/hd/global");
    else
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg2, (void*)nArg3, (void*)"data\\global");
    if (sub_00000001406C01B0(nArg1))
        bcStrCat(pArg2, (void*)nArg3, (void*)"/MUSIC/");
    else
        bcStrCat(pArg2, (void*)nArg3, (void*)"/SFX/");
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHdr.cpp"
    D2_ASSERT_TEXT(strlen((const char*)pArg2) + strlen((const char*)(&pLocal1->n32)) < nArg3, "bcStrLen(szFilename) + bcStrLen(ptHeader->szFilename) < bufferSize");
    bcStrCat(pArg2, (void*)nArg3, &pLocal1->n32);
    ((void(*)(void*, void*, void*))bcNormalizePath)(pArg2, (void*)nArg3, pArg2);
}

// 0x0000000140422080
float sub_0000000140422080(int nArg1)
{
    int nLocal1 = 1;
    Object_140422080* pLocal2 = (Object_140422080*)sub_0000000140421DC0(nArg1, nullptr, 0);
    if (pLocal2 && pLocal2->n9E >= 0 && (unsigned long long)(long long)pLocal2->n9E < (unsigned long long)sub_000000014042BB20(&((Object_140422080_1*)sub_000000014155CF70())->n40))
        nLocal1 = pLocal2->n9E;
    void* pLocal3 = &((Object_140422080_2*)sub_000000014155CF70())->n40;
    return *(float*)sub_0000000140427470(pLocal3, (void*)(long long)nLocal1);
}

// 0x0000000140422130
float sub_0000000140422130(int nArg1)
{
    int nLocal1 = 1;
    Object_140422130* pLocal2 = (Object_140422130*)sub_0000000140421DC0(nArg1, nullptr, 0);
    if (pLocal2 && pLocal2->n9E >= 0 && (unsigned long long)(long long)pLocal2->n9E < (unsigned long long)sub_000000014042BB20(&((Object_140422130_1*)sub_000000014155CF70())->n40))
        nLocal1 = pLocal2->n9E;
    void* pLocal3 = &((Object_140422130_2*)sub_000000014155CF70())->n40;
    return ((Object_140422130_3*)sub_0000000140427470(pLocal3, (void*)(long long)nLocal1))->f04;
}

// 0x00000001404221E0
int sub_00000001404221E0(int nArg1, void* pArg2, int nArg3)
{
    if (sub_000000014042A200(pArg2))
    {
        return SoundSelectRandom(nArg1, 0);
    }
    if (!sub_0000000140ADF5A0())
    {
        return nArg1;
    }
    Object_1404221E0* pLocal1 = (Object_1404221E0*)sub_0000000140421DC0(nArg1, 0, 0);
    int nLocal2 = sub_0000000140425250(sub_0000000140421DC0(0, 0, 1), pLocal1);
    if (pLocal1->n96 <= 1)
    {
        return ((Object_1404221E0_1*)sub_00000001404275E0(&nLocal2))->n00;
    }
    unsigned int nLocal3 = sub_0000000140422C70(pLocal1->n96);
    if ((void*)(unsigned long long)nLocal3 >= sub_000000014042BB40(pArg2))
    {
        return nArg3;
    }
    int nLocal4 = ((Object_1404221E0_1*)sub_00000001404275E0(&nLocal2))->n00 + nLocal3;
    Object_1404221E0_2 tLocal5;
    sub_0000000140426860(&tLocal5);
    int nLocal6 = nLocal2;
    for (; sub_00000001404271D0(&nLocal6, &nLocal4); sub_00000001404275F0(&nLocal6))
    {
        if (sub_0000000140425970(sub_0000000140429C40(pArg2), sub_000000014042A3E0(pArg2), sub_00000001404275E0(&nLocal6)) == sub_000000014042A3E0(pArg2))
        {
            sub_000000014042AA30(&tLocal5, sub_00000001404275E0(&nLocal6));
            if (sub_000000014042BB40(&tLocal5) == sub_0000000140429C60(&tLocal5))
            {
                break;
            }
        }
    }
    if (sub_000000014042A200(&tLocal5))
    {
        int nLocal7 = nArg3;
        sub_0000000140426F90(&tLocal5);
        return nLocal7;
    }
    void* pLocal8 = sub_0000000140425930(&tLocal5);
    void* pLocal9 = sub_0000000140425210(&tLocal5);
    Object_1404221E0_3* pLocal10 = (Object_1404221E0_3*)sub_0000000140424A30(pLocal9, pLocal8);
    if (pLocal10 != sub_0000000140425930(&tLocal5))
    {
        int nLocal11 = pLocal10->n00;
        sub_0000000140426F90(&tLocal5);
        return nLocal11;
    }
    Object_1404221E0_4 tLocal13;
    void* pLocal12 = sub_00000001404269F0(&tLocal13, 0, (char*)sub_000000014042BB40(&tLocal5) - 1);
    void* pLocal14 = sub_0000000140422BC0();
    int nLocal15 = ((Object_1404221E0_5*)sub_00000001404274E0(&tLocal5, sub_0000000140424240(pLocal12, pLocal14)))->n00;
    sub_0000000140426F90(&tLocal5);
    return nLocal15;
}

// 0x0000000140422540
void sub_0000000140422540(void** pArg1, int nArg2)
{
    if (!pArg1 || !pArg1[0])
        return;
    g_0000000149D3DC00 = 0;
    g_0000000149D3DBE8 = sub_00000001406014D0(pArg1[0], nullptr, 0, 1);
    g_0000000149D3DC00 = 1;
}

// 0x00000001404225B0
void sub_00000001404225B0(void* pArg1, int nArg2)
{
    if (g_0000000149D3DBE8)
    {
        StopByKey_140178AF0(g_0000000149D3DBE8);
        g_0000000149D3DBE8 = nullptr;
    }
}

// 0x00000001404225F0
void sub_00000001404225F0(void** pArg1, int nArg2)
{
    g_00000001499524DC = sub_0000000143A6B4B0((char const*)pArg1[0]);
}

// 0x0000000140422630
void sub_0000000140422630(void* pArg1, int nArg2)
{
    sub_0000000140421620();
    g_0000000149D3DBE8 = nullptr;
}

// 0x0000000140422660
void sub_0000000140422660(void* pArg1, int nArg2)
{
    g_0000000149D3DC00 = (int)(!sub_0000000143776CB0((char*)((long long*)pArg1)[0], (char*)"true"));
}

// 0x00000001404226C0
static void sub_00000001404226C0()
{
    g_00000001499524E0 = 0;
    sub_0000000140429C90((Object_140429C90*)g_0000000149D3DC10);
    if (sub_0000000140ADF5A0())
    {
        Object_1404226C0 tLocal1 = {};
        unsigned char nLocal2 = tLocal1.n00;
        unsigned char nLocal3 = nLocal2;
        int nLocal4 = sub_0000000140ADF5A0();
        int nLocal5 = nLocal4;
        int nLocal6 = 1;
        unsigned char nLocal7;
        sub_0000000140425B30(&nLocal7, nLocal6, nLocal5, nLocal3);
    }
    sub_0000000140604E10();
    sub_00000001406CA5C0();
}

// 0x0000000140422750
static void sub_0000000140422750()
{
    g_00000001499524E1 = 0;
    sub_0000000140429DB0(g_0000000149D3DC50);
    sub_0000000140429ED0(g_0000000149D3DC30);
    if (SoundGetNumSoundEnviron())
    {
        Object_140422750 tLocal1 = {};
        unsigned char nLocal2 = tLocal1.n00;
        unsigned char nLocal3 = nLocal2;
        void* pLocal4 = (void*)(long long)SoundGetNumSoundEnviron();
        void* pLocal5 = (void*)((unsigned long long(*)(int))sub_0000000140AE0C90)(0);
        void* pLocal6 = sub_0000000140425D90(pLocal5, pLocal4);
        void* pLocal7 = (void*)((unsigned long long(*)(int))sub_0000000140AE0C90)(0);
        unsigned char nLocal8;
        sub_0000000140425AC0(&nLocal8, (Object_140425AC0*)pLocal7, pLocal6, nLocal3);
    }
    sub_00000001406C5270(sub_0000000140421910(), 1);
}

// 0x0000000140422820
static void sub_0000000140422820(D2UIWidgetStrc* pWidget)
{
    // non-original cast: 0x140856C70's verified prototype names its parameter D2RLoadingStrc (a widget there too)
    sub_0000000140ADF620(reinterpret_cast<D2RLoadingStrc*>(pWidget));
    sub_0000000140ADF6E0(pWidget);
    sub_0000000140ADF680(pWidget);
    sub_0000000140AE0180(pWidget);
}

// 0x0000000140422860
static void sub_0000000140422860()
{
    {
        const char* pLocal1 = "sounds";
        Object_140422860 tLocal2;
        sub_0000000140426BE0(&tLocal2, (void*)pLocal1);
        const Text_140335510& szPath3 = sub_0000000140924630(3, &tLocal2);
        Text_140335510 tLocal4 = sub_000000014376CC50("%s%s%s", c_str((void*)&szPath3), pLocal1, ".txt");
        Object_140422860_3 tLocal5;
        sub_0000000140426B60((Object_140426B60*)(&tLocal5), &tLocal4);
        Object_140422860_4 tLocal6 = {};
        sub_0000000140423D70(&tLocal5.n108, &tLocal6);
        void* pLocal7 = sub_00000001419855E0();
        Object_140422860_5 tLocal8;
        sub_0000000141985900((Streamer*)pLocal7, &tLocal8, &tLocal5, 1);
        ReleaseBuffer(*(Buffer*)(&tLocal8));
        ((Object_141321170_1404270D0*)(&tLocal5))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    {
        const char* pLocal9 = "soundenviron";
        Object_140422860_6 tLocal10;
        sub_0000000140426BE0(&tLocal10, (void*)pLocal9);
        const Text_140335510& szPath11 = sub_0000000140924630(3, &tLocal10);
        Text_140335510 tLocal12 = sub_000000014376CC50("%s%s%s", c_str((void*)&szPath11), pLocal9, ".txt");
        Object_140422860_9 tLocal13;
        sub_0000000140426B60((Object_140426B60*)(&tLocal13), &tLocal12);
        Object_140422860_10 tLocal14 = {};
        sub_0000000140423D20(&tLocal13.n108, &tLocal14);
        void* pLocal15 = sub_00000001419855E0();
        Object_140422860_11 tLocal16;
        sub_0000000141985900((Streamer*)pLocal15, &tLocal16, &tLocal13, 1);
        ReleaseBuffer(*(Buffer*)(&tLocal16));
        ((Object_141321170_1404270D0*)(&tLocal13))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
}

// 0x0000000140422AB0
static void sub_0000000140422AB0()
{
    Object_140422AB0 tLocal1 = {};
    sub_00000001404249C0(tLocal1.n00);
    sub_0000000140421BC0();
    sub_0000000140429DB0(g_0000000149D3DC50);
    sub_0000000140429C90((Object_140429C90*)g_0000000149D3DC10);
    sub_00000001419F5290(g_0000000149D3DBF0);
    sub_00000001419F5290(g_0000000149D3DBF4);
    sub_00000001419F5290(g_0000000149D3DBF8);
    sub_00000001419F5290(g_0000000149D3DBFC);
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal2, (void*)"PlayGameSound");
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal3, (void*)"StopGameSound");
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal4, (void*)"SetGameSoundEnvironment");
    void* pLocal5 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal5, (void*)"StopAllGameSounds");
    void* pLocal6 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal6, (void*)"SetRedirectEnabled");
}

// 0x0000000140422BC0
static void* sub_0000000140422BC0()
{
    static sub_0000000149D3DCB0_Static s_t149D3DCB0(UnitGetControl(UnitGetControlIndex()) ? PATH_GetPrecisionX((D2DynamicPathStrc const*)UNITS_GetSeed(UnitGetControl(UnitGetControlIndex()))) : (int)sub_00000001404210A0(nullptr));
    return &s_t149D3DCB0;
}

// 0x00000001404233E0
void* sub_00000001404233E0(Object_1404233E0* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    Object_1404233E0* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140425BC0(sub_0000000140425D20(pArg4));
    sub_0000000140426280(pLocal1, pLocal4, pLocal3);
    pArg1->n48 = *(int*)sub_0000000140425BB0(sub_0000000140425D00(pArg5));
    if (0)
        sub_0000000140424E20(pArg4);
    if (0)
        sub_0000000140424E10(pArg5);
    return pArg1;
}

// 0x00000001404236C0
void* sub_00000001404236C0(Object_1404233E0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001404233E0(pArg1, nLocal1, nLocal2, &pArg3, pArg4);
    if (0)
        sub_0000000140424E20(&pArg3);
    if (0)
        sub_0000000140424E10(pArg4);
    return pArg1;
}

// 0x0000000140423740
void* sub_0000000140423740(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001404234B0(pArg1, nLocal1, nLocal2, &pArg3, &pArg4);
    if (0)
        sub_0000000140424E20(&pArg3);
    if (0)
        sub_0000000140424E30(&pArg4);
    return pArg1;
}

// 0x00000001404237C0
void* sub_00000001404237C0(Object_1404237C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140425BD0(pArg4);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140381770(pArg3);
    sub_0000000140426900(pLocal1, nLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140423850
void* sub_0000000140423850(Object_140423850* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    Object_140423850_1* pLocal3 = (Object_140423850_1*)(&pLocal2);
    *pLocal3 = *(Object_140423850_1*)sub_0000000140425C00(pArg5);
    void* pLocal4 = *(void**)sub_0000000140425C10(pArg4);
    unsigned char nLocal5 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    sub_00000001404236C0((Object_1404233E0*)pLocal1, nLocal5, pLocal4, pLocal3);
    return pArg1;
}

// 0x0000000140423920
void* sub_0000000140423920(Object_140423920* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = *(void**)sub_0000000140425C20(pArg5);
    void* pLocal3 = pLocal2;
    void* pLocal4 = *(void**)sub_0000000140425C10(pArg4);
    void* pLocal5 = pLocal4;
    unsigned char nLocal6 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal7 = nLocal6;
    sub_0000000140423740(pLocal1, nLocal7, pLocal5, pLocal3);
    return pArg1;
}

// 0x0000000140423F20
static int sub_0000000140423F20(void* pArg1, int nArg2, Object_140423F20_1* pArg3)
{
    return nArg2 + ((Object_140423F20*)sub_0000000140421DC0(pArg3->n00, 0, 1))->nB3;
}

// 0x0000000140423FC0
static void* sub_0000000140423FC0(void* pArg1, Object_140423FC0* pArg2)
{
    int nLocal1 = pArg2->n34;
    *(int*)sub_0000000140427310((Object_140427310*)g_0000000149D3DC30, &nLocal1) = 0;
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_0000000140421DC0(nLocal1, &nLocal2, 0);
    if (nLocal2)
    {
        int nLocal4 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), pLocal3);
        *(int*)sub_0000000140427310((Object_140427310*)g_0000000149D3DC30, &nLocal4) = 0;
    }
    void* pLocal5 = sub_000000014042BB00(g_0000000149D3DC50);
    int nLocal6 = (int)pLocal5;
    void* pLocal7;
    void* pLocal8 = sub_0000000140425CC0(&pLocal7, &nLocal6);
    void* pLocal9;
    void* pLocal10 = sub_0000000140425C40(&pLocal9, &pArg2->n02);
    Object_140423FC0_1 tLocal11;
    return sub_0000000140425290((Object_140425290*)g_0000000149D3DC50, &tLocal11, g_0000000145BDCC78, pLocal10, pLocal8);
}

// 0x0000000140424150
int sub_0000000140424150(void* pArg1, Object_140427D90* pArg2, Object_140424150* pArg3)
{
    int nLocal1 = pArg3->n00;
    int nLocal2 = pArg3->n04;
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT((unsigned int)(nLocal2 - nLocal1) <= -1, "URNG::max_val - URNG::min_val >= b - a");
    int nLocal3 = nLocal2 - nLocal1 + 1;
    unsigned int nLocal4 = 0;
    if (nLocal3 != 1)
    {
        nLocal4 = sub_0000000140427D90(pArg2);
        if (nLocal3 != 0)
            nLocal4 %= nLocal3;
    }
    return nLocal1 + nLocal4;
}

// 0x0000000140424280
void* sub_0000000140424280(void* pArg1, Object_140427D90* pArg2, Object_140424280* pArg3)
{
    long long nLocal1 = pArg3->n00;
    long long nLocal2 = pArg3->n08;
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT((unsigned long long)(nLocal2 - nLocal1) <= 0xFFFFFFFF, "URNG::max_val - URNG::min_val >= b - a");
    long long nLocal3 = nLocal2 - nLocal1 + 1;
    unsigned long long nLocal4 = 0;
    if (nLocal3 != 1)
    {
        nLocal4 = (unsigned long long)(unsigned int)sub_0000000140427D90(pArg2);
        if (nLocal3 != 0)
            nLocal4 %= nLocal3;
    }
    return (void*)(nLocal1 + nLocal4);
}

// 0x0000000140424390
static void sub_0000000140424390(void* pArg1, int* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_0000000140425C80(&pLocal1, pArg2);
    void* pLocal3;
    void* pLocal4 = sub_0000000140425C40(&pLocal3, &((Object_140424390*)sub_0000000140421DC0(*pArg2, nullptr, 1))->n02);
    Object_140424390_1 tLocal5;
    sub_00000001404255E0(g_0000000149D3DC10, &tLocal5, g_0000000145BDCC78, pLocal4, pLocal2);
    Object_140424390_1* pLocal6 = &tLocal5;
    void* pLocal7;
    (void)(pLocal6->n18 || !((bool(*)(void*, ...))sub_00000001404276B0)(sub_0000000140425DF0(&pLocal7, pLocal6)) || (__debugbreak(), 0));
    if (0)
        sub_0000000140424E40(pLocal6);
}

// 0x0000000140424490
static bool sub_0000000140424490(int** pArg1, int* pArg2)
{
    int nLocal1 = ((Object_140424490*)sub_0000000140421DC0(*pArg2, nullptr, 1))->nB3;
    int nLocal2 = **pArg1;
    **pArg1 = nLocal2 - nLocal1;
    return **pArg1 < 0;
}

// 0x00000001404249C0
static void sub_00000001404249C0(unsigned char nArg1)
{
    for (unsigned char nLocal1 = sub_0000000140388CA0(1); nLocal1 <= sub_0000000140388CA0(3); ++nLocal1)
    {
        sub_0000000140427620(&nArg1, nLocal1);
    }
}

// 0x0000000140424A30
static void* sub_0000000140424A30(void* pArg1, void* pArg2)
{
    Object_140424A30 tLocal1 = {};
    int nLocal2 = sub_0000000140424F50((Object_140424F50*)pArg1, pArg2, 0, tLocal1.n00);
    if (nLocal2 == 0)
        return pArg2;
    void* pLocal3;
    void* pLocal4 = sub_00000001404269A0(&pLocal3, 0, nLocal2 - 1);
    void* pLocal5 = sub_0000000140422BC0();
    int nLocal6 = sub_0000000140424110(pLocal4, pLocal5);
    void* pLocal7;
    return sub_00000001404259D0((Object_1404259D0*)pArg1, pArg2, *(void**)sub_0000000140425F50(&pLocal7, &nLocal6));
}

// 0x0000000140424B10
static int sub_0000000140424B10(int nArg1, int nArg2)
{
    Object_140424B10 tLocal1 = {};
    int nLocal2 = sub_0000000140424FD0(nArg1, nArg2, 0, tLocal1.n00);
    if (nLocal2 == 0)
        return nArg2;
    void* pLocal3;
    void* pLocal4 = sub_00000001404269A0(&pLocal3, 0, nLocal2 - 1);
    void* pLocal5 = sub_0000000140422BC0();
    int nLocal6 = sub_0000000140424110(pLocal4, pLocal5);
    void* pLocal7;
    int nLocal8 = sub_0000000140425A40(nArg1, nArg2, *(void**)sub_0000000140425DC0(&pLocal7, &nLocal6));
    return nLocal8;
}

// 0x0000000140424F50
static int sub_0000000140424F50(Object_140424F50* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        nLocal1 = sub_0000000140423F20(&nArg4, nLocal1, (Object_140423F20_1*)pArg1);
    }
    return nLocal1;
}

// 0x0000000140424FD0
static int sub_0000000140424FD0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; sub_00000001404271D0(&nArg1, &nArg2); sub_00000001404275F0(&nArg1))
    {
        nLocal1 = sub_0000000140423F70(&nArg4, nLocal1, sub_00000001404275E0(&nArg1));
    }
    return nLocal1;
}

// 0x0000000140425290
void* sub_0000000140425290(Object_140425290* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1;
    sub_00000001404295B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140423A60(&nLocal3, sub_0000000140428890(pArg1, &nLocal2));
    sub_00000001404297F0(pArg1);
    Object_140425290_1* pLocal4 = (Object_140425290_1*)sub_0000000140429AE0(&nLocal3, (void*)1);
    void* pLocal5 = operator new(88, pLocal4);
    void* pLocal6 = sub_0000000140425C00(pArg5);
    void* pLocal7 = sub_0000000140425C10(pArg4);
    void* pLocal8 = sub_00000001403EB6B0(pArg3);
    sub_0000000140423850((Object_140423850*)pLocal5, nullptr, pLocal8, pLocal7, pLocal6);
    void* pLocal9 = sub_00000001404293A0(pArg1, sub_0000000140427D30(&nLocal1, sub_0000000140425D70(&pLocal4->n08)));
    Object_140425290_2* pLocal10 = (Object_140425290_2*)sub_0000000140428F90(pArg1, pLocal9, sub_0000000140425D70(&pLocal4->n08));
    Object_140425290_1* pLocal11 = pLocal10->p00;
    if (pLocal11 && 0 != 1)
    {
        sub_0000000140428010(pLocal4, 0);
        sub_000000014042A110(&nLocal3, pLocal4);
        unsigned char nLocal12 = 0;
        Object_140425290_3 tLocal13;
        sub_0000000140423C70(pArg2, sub_00000001404267C0(&tLocal13, pLocal11, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal12);
        return pArg2;
    }
    pLocal4->p00 = pLocal11;
    pLocal10->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000140428950(pArg1))
        pLocal9 = sub_00000001404293A0(pArg1, sub_0000000140427D30(&nLocal1, sub_0000000140425D70(&pLocal4->n08)));
    unsigned char nLocal14 = 1;
    Object_140425290_4 tLocal15;
    sub_0000000140423C70(pArg2, sub_00000001404267C0(&tLocal15, pLocal4, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal14);
    return pArg2;
}

// 0x00000001404259D0
static void* sub_00000001404259D0(Object_1404259D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140424530(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140425A40
static int sub_0000000140425A40(int nArg1, int nArg2, void* pArg3)
{
    for (; sub_00000001404271D0(&nArg1, &nArg2); sub_00000001404275F0((int*)(&nArg1)))
    {
        if (sub_0000000140424490((int**)(&pArg3), (int*)(sub_00000001404275E0(&nArg1))))
            break;
    }
    return nArg1;
}

// 0x0000000140425AC0
static void* sub_0000000140425AC0(void* pArg1, Object_140425AC0* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140423FC0(&nArg4, (Object_140423FC0*)pArg2);
    }
    return pArg1;
}

// 0x0000000140425B30
static void* sub_0000000140425B30(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    for (; sub_00000001404271D0(&nArg2, &nArg3); sub_00000001404275F0((int*)(&nArg2)))
    {
        sub_0000000140424390(&nArg4, (int*)(sub_00000001404275E0(&nArg2)));
    }
    return pArg1;
}

// 0x00000001404269A0
void* sub_00000001404269A0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140426C30((Object_140426C30*)pLocal1, nArg2, nArg3);
    return pArg1;
}

// 0x0000000140426B60
void* sub_0000000140426B60(Object_140426B60* pArg1, void* pArg2)
{
    Object_140426B60* pLocal1 = pArg1;
    sub_0000000140426320(pLocal1, pArg2);
    pArg1->nB8 = 100;
    sub_0000000140354FC0(&pArg1->nC0);
    sub_0000000140354F90(&pArg1->n108);
    return pArg1;
}

// 0x0000000140426C30
void* sub_0000000140426C30(Object_140426C30* pArg1, int a, int b)
{
    pArg1->n00 = a;
    pArg1->n04 = b;
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT(a <= b);
    return pArg1;
}

// 0x0000000140426CB0
void* sub_0000000140426CB0(Object_140426CB0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT(pArg2 <= pArg3, "a <= b");
    return pArg1;
}

// 0x00000001404271D0
bool sub_00000001404271D0(void* pArg1, void* pArg2)
{
    return !sub_0000000140427130(pArg1, pArg2);
}

// 0x0000000140427310
void* sub_0000000140427310(Object_140427310* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404295D0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140423AA0(&nLocal3, sub_00000001404288C0(pArg1, &nLocal2));
    sub_0000000140429830(pArg1);
    Object_140427310_1** pLocal4 = (Object_140427310_1**)sub_0000000140429430(pArg1, sub_0000000140427C80(&nLocal1, pArg2));
    Object_140427310_1** pLocal5 = (Object_140427310_1**)sub_0000000140429050(pArg1, pLocal4, pArg2);
    Object_140427310_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140427310_1*)sub_0000000140429B40(&nLocal3, (void*)1);
        void* pLocal7 = operator new(16, pLocal6);
        sub_00000001404237C0((Object_1404237C0*)pLocal7, *pLocal4, g_0000000145BE8A01, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001404289B0(pArg1);
    }
    return &pLocal6->n0C;
}

// 0x00000001404275F0
void* sub_00000001404275F0(int* pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140427620
static void sub_0000000140427620(void* pArg1, unsigned char nArg2)
{
    D2RLoadingStrc* pLocal1 = (D2RLoadingStrc*)DataTablesGetInstance(nArg2);
    sub_0000000140ADF620(pLocal1);
    sub_0000000140ADF680((D2UIWidgetStrc*)pLocal1);
}

// 0x00000001404276B0
static void sub_00000001404276B0(Object_1404276B0** pArg1, ...)
{
    void* pLocal1 = c_str(sub_0000000140427550(&(*pArg1)->n00));
    sub_0000000140423E50(g_0000000149952728, (void*)"Sound ID was duplicated. This may have unintended consequences.", &pLocal1);
}

// 0x0000000140427D90
int sub_0000000140427D90(Object_140427D90* pArg1)
{
    if ((long long)pArg1->n9C0 == 624)
        sub_0000000140429110((Object_140429110*)pArg1);
    unsigned int nLocal1 = pArg1->an00[pArg1->n9C0];
    ++pArg1->n9C0;
    unsigned int nLocal2 = nLocal1;
    nLocal2 ^= nLocal2 >> 11;
    nLocal2 ^= nLocal2 << 7 & 0x9D2C5680;
    nLocal2 ^= nLocal2 << 15 & 0xEFC60000;
    nLocal2 ^= nLocal2 >> 18;
    return nLocal2;
}

// 0x0000000140429110
void sub_0000000140429110(Object_140429110* pArg1)
{
    unsigned int nLocal2;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 227; ++nLocal1)
    {
        nLocal2 = pArg1->an00[nLocal1] & 0x80000000 | pArg1->an04[nLocal1] & 0x7FFFFFFF;
        pArg1->an00[nLocal1] = pArg1->an634[nLocal1] ^ nLocal2 >> 1 ^ (nLocal2 & 1) * 0x9908B0DF;
    }
    for (long long nLocal3 = 227; (unsigned long long)nLocal3 < 623; ++nLocal3)
    {
        nLocal2 = pArg1->an00[nLocal3] & 0x80000000 | pArg1->an04[nLocal3] & 0x7FFFFFFF;
        pArg1->an00[nLocal3] = pArg1->an00[nLocal3 - 227] ^ nLocal2 >> 1 ^ (nLocal2 & 1) * 0x9908B0DF;
    }
    nLocal2 = pArg1->an00[623] & 0x80000000 | pArg1->an00[0] & 0x7FFFFFFF;
    pArg1->an00[623] = pArg1->an00[396] ^ nLocal2 >> 1 ^ (nLocal2 & 1) * 0x9908B0DF;
    pArg1->n9C0 = 0;
}

// 0x0000000140429660
void sub_0000000140429660(Array_140429660* pArray)
{
    pArray->nCapacity = 0x2F;
    pArray->bFixed = 1;
}

// 0x00000001404296C0
void sub_00000001404296C0(Object_1404296C0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 32);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140429A80
void sub_0000000140429A80(void* pArg1, void* pArg2)
{
    Object_140429A80_1* pLocal1 = (Object_140429A80_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x58), 16);
}

// 0x0000000140429C90
void sub_0000000140429C90(Object_140429C90* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140423A20(&nLocal2, sub_0000000140428860(pArg1, &nLocal1));
    if (pArg1->p08)
    {
        for (unsigned long long nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
        {
            Object_140429C90_1* pLocal4 = pArg1->p08[nLocal3];
            while (pLocal4)
            {
                Object_140429C90_1* pLocal5 = pLocal4->p00;
                sub_0000000140427FC0(pLocal4, 0);
                sub_000000014042A0C0(&nLocal2, pLocal4);
                pLocal4 = pLocal5;
            }
            pArg1->p08[nLocal3] = nullptr;
        }
    }
    pArg1->p10 = nullptr;
}

// 0x000000014042BA30
void sub_000000014042BA30(Object_14042BA30* pArg1, unsigned int nArg2)
{
    if (nArg2 == 0)
        nArg2 = 1;
    pArg1->an00[0] = nArg2;
    for (long long nLocal1 = 1; (unsigned long long)nLocal1 < 624; ++nLocal1)
    {
        pArg1->an00[nLocal1] = (unsigned int)((unsigned long long)((pArg1->an00[nLocal1 - 1] ^ pArg1->an00[nLocal1 - 1] >> 30) * 0x6C078965) + nLocal1 & 0xFFFFFFFF);
    }
    pArg1->n9C0 = 624;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404270D0
