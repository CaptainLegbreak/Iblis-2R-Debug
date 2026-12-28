// Source/D2Client/Game/ProcessCustomTest.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014059AF10(&site, message); }() && (__debugbreak(), 0))))

struct Bits64_0_63;
struct Buffer;
struct Class_140597370;
struct Class_14059BAA0;
struct Made_1403837F0;
struct Object_1403837F0;
struct Object_140383FB0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1403880B0;
struct Object_140391BE0;
struct Object_140598330;
struct Object_140598330_10;
struct Object_140598330_1;
struct Object_140598330_2;
struct Object_140598330_3;
struct Object_140598330_4;
struct Object_140598330_5;
struct Object_140598330_6;
struct Object_140598330_7;
struct Object_140598330_8;
struct Object_140598330_9;
struct Object_140599C10;
struct Object_140599DF0;
struct Object_140599EA0;
struct Object_140599EA0_1;
struct Object_140599EA0_2;
struct Object_140599EA0_3;
struct Object_140599EA0_4;
struct Object_140599EA0_5;
struct Object_140599FF0;
struct Object_14059A100;
struct Object_14059A100_1;
struct Object_14059A190;
struct Object_14059A2B0;
struct Object_14059A3B0;
struct Object_14059B5C0;
struct Object_14059B5C0_1;
struct Object_14059B8D0;
struct Object_14059B8D0_1;
struct Object_14059C440;
struct Object_14059CD00;
struct Object_14059CD00_1;
struct Object_14059CD90;
struct Static_140345050;
struct Static_1403857A0;
struct Static_1403981F0;
struct Static_14048CC30;
struct Static_14059B4D0;
struct sub_0000000140383FB0_Arg;


struct Bits64_0_63 { unsigned long long b : 63; };
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
struct Class_14059BAA0
{
    void* operator[](void*);   // 0x000000014059BAA0
    void* _unk0x00[1];
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140384120
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
struct Object_140598330
{
    long long n00;                      // 0x00
};
struct Object_140598330_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140598330_10
{
    char n00;                           // 0x00
};
struct Object_140598330_2
{
    int n00;                            // 0x00
};
struct Object_140598330_3
{
    void* p00;                          // 0x00
};
struct Object_140598330_4
{
    int n00;                            // 0x00
};
struct Object_140598330_5
{
    void* p00;                          // 0x00
};
struct Object_140598330_6
{
    void* _unk0x00[3];
};
struct Object_140598330_7
{
    void* _unk0x00[3];
};
struct Object_140598330_8
{
    int n00;                            // 0x00
};
struct Object_140598330_9
{
    char _unk0x00[0x1927];
    E8 n1927;                           // 0x1927
    char _unk0x1928[0x108];
    int n1A30;                          // 0x1A30
    int n1A34;                          // 0x1A34
    char _unk0x1A38[0x104];
    int n1B3C;                          // 0x1B3C
    int n1B40;                          // 0x1B40
    int n1B44;                          // 0x1B44
    char _unk0x1B48[0x104];
    int n1C4C;                          // 0x1C4C
    int n1C50;                          // 0x1C50
};
struct Object_140599C10
{
    char _unk0x00[0x100];
};
struct Object_140599DF0
{
    long long _unk0x00[32];
};
struct Object_140599EA0
{
    long long _unk0x00[5];
};
struct Object_140599EA0_1
{
    char _unk0x00[0x1A38];
    unsigned char n1A38;                // 0x1A38
};
struct Object_140599EA0_2
{
    void* _unk0x00[3];
};
struct Object_140599EA0_3
{
    int n00;                            // 0x00
};
struct Object_140599EA0_4
{
    void* p00;                          // 0x00
};
struct Object_140599EA0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140599FF0
{
    void* _unk0x00[4];
};
struct Object_14059A100
{
    char _unk0x00[0x1C54];
    unsigned char n1C54;                // 0x1C54
};
struct Object_14059A100_1
{
    void* _unk0x00[4];
};
struct Object_14059A190
{
    void* _unk0x00[4];
};
struct Object_14059A2B0
{
    void* _unk0x00[3];
};
struct Object_14059A3B0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14059B5C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14059B5C0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_14059B8D0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14059B8D0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_14059C440
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14059CD00
{
    void* _unk0x00[2];
};
struct Object_14059CD00_1
{
    void* _unk0x00[2];
};
struct Object_14059CD90
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
};
struct Static_140345050
{
    Static_140345050();   // 0x0000000140345050
    ~Static_140345050();   // 0x0000000140345710
    void* _unk0x00[1];
};
struct Static_1403857A0
{
    Static_1403857A0();   // 0x00000001403857A0
    ~Static_1403857A0();   // 0x00000001403871D0
    void* _unk0x00[1];
};
struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
struct Static_14048CC30
{
    Static_14048CC30();   // 0x000000014048CC30
    ~Static_14048CC30();   // 0x000000014048CCE0
    void* _unk0x00[1];
};
struct Static_14059B4D0
{
    Static_14059B4D0();   // 0x000000014059B4D0
    ~Static_14059B4D0();   // 0x000000014059B5A0
    void* _unk0x00[1];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x120];
};

extern unsigned char g_00000001499681D9;   // 0x00000001499681D9
extern int g_00000001499681DC;   // 0x00000001499681DC
extern int g_00000001499681E0;   // 0x00000001499681E0
extern int g_00000001499681E4;   // 0x00000001499681E4
extern int g_00000001499681E8;   // 0x00000001499681E8
extern char g_00000001499681F0[];   // 0x00000001499681F0
extern int g_00000001499681F4;   // 0x00000001499681F4
extern int g_00000001499681FC;   // 0x00000001499681FC
extern unsigned char g_0000000149968200;   // 0x0000000149968200
extern int g_0000000149968208;   // 0x0000000149968208
extern int g_000000014996820C;   // 0x000000014996820C
extern char g_0000000149DCEA88[];   // 0x0000000149DCEA88
extern char g_0000000149DCEAA0[];   // 0x0000000149DCEAA0
extern unsigned char g_0000000149DCEAC1;   // 0x0000000149DCEAC1
extern unsigned char g_0000000149DCEAC2;   // 0x0000000149DCEAC2
extern unsigned char g_0000000149DCEAC3;   // 0x0000000149DCEAC3
extern unsigned char g_0000000149DCEAC4;   // 0x0000000149DCEAC4
extern unsigned char g_0000000149DCEAC5;   // 0x0000000149DCEAC5
extern unsigned char g_0000000149DCEAC6;   // 0x0000000149DCEAC6
extern unsigned char g_0000000149DCEAC7;   // 0x0000000149DCEAC7
extern unsigned char g_0000000149DCEAC8;   // 0x0000000149DCEAC8
extern unsigned char g_0000000149DCEAC9;   // 0x0000000149DCEAC9
extern unsigned char g_0000000149DCEACA;   // 0x0000000149DCEACA
extern unsigned char g_0000000149DCEACB;   // 0x0000000149DCEACB
extern unsigned char g_0000000149DCEACC;   // 0x0000000149DCEACC
extern unsigned char g_0000000149DCEACD;   // 0x0000000149DCEACD
extern unsigned char g_0000000149DCEACE;   // 0x0000000149DCEACE
extern unsigned char g_0000000149DCEACF;   // 0x0000000149DCEACF
extern unsigned char g_0000000149DCEAD0;   // 0x0000000149DCEAD0
extern int g_0000000149DCEAD4;   // 0x0000000149DCEAD4
extern int g_0000000149DCEAD8;   // 0x0000000149DCEAD8
extern int g_0000000149DCEB00;   // 0x0000000149DCEB00
extern char g_0000000149DCEBF8[];   // 0x0000000149DCEBF8
extern char g_0000000145C39366[];   // 0x0000000145C39366
extern char g_0000000145C39367[];   // 0x0000000145C39367
extern char g_0000000145C3930D[];   // 0x0000000145C3930D


int sub_0000000140381040(char (&szTo)[256], const char* szFormat, ...);   // 0x0000000140381040
// iblis: differs the caller's types


extern "C" int rand();
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140598330
void sub_0000000140598330()
{
    static Static_1403981F0 s_t149DCEAE0;
    static Static_1403981F0 s_t149DCEAF0;
    static Static_140345050 s_t149DCEB08;
    static Static_14048CC30 s_t149DCEB28;
    static Static_1403857A0 s_t149DCEB48;
    static Static_1403857A0 s_t149DCEB68;
    static Static_14059B4D0 s_t149DCEB88;
    static Static_1403857A0 s_t149DCEBB8;
    static Static_1403857A0 s_t149DCEBD8;
    if (!g_0000000149DCEAC1)
    {
        sub_000000014103E300();
        g_0000000149DCEAC1 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal1;
        *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal1))->n00;
        return;
    }
    void* pLocal2;
    void* pLocal3;
    sub_000000014037A720(&pLocal2, sub_00000001403981F0(&pLocal3), &s_t149DCEAE0);
    if (g_0000000149DCEAC2)
    {
        if (g_0000000149DCEAC8)
        {
            void* pLocal5;
            unsigned char nLocal4 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal5, &pLocal2)) >= (long long)g_00000001499681E4 ? true : false;
            if (nLocal4)
            {
                void* pLocal6;
                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal6))->n00;
                g_0000000149DCEAC8 = 0;
            }
            return;
        }
        if (g_0000000149DCEAC7)
        {
            void* pLocal8;
            unsigned char nLocal7 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal8, &pLocal2)) >= 0x7D0 ? true : false;
            if (nLocal7)
            {
                void* pLocal9;
                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal9))->n00;
                g_0000000149DCEAC7 = 0;
            }
            return;
        }
        if (g_0000000149DCEAC3)
        {
            if (*(unsigned char*)g_0000000149DCEBF8)
            {
                void* pLocal10 = UnitGetControl(UnitGetControlIndex());
                int nLocal11 = UnitGetGameY((UNIT*)pLocal10) + g_00000001499681F4;
                int nLocal12 = UnitGetGameX((UNIT*)pLocal10) + *(int*)g_00000001499681F0;
                int nLocal13 = ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(1));
                UNITMODE_DoUnitAction(nLocal13, pLocal10, nLocal12, nLocal11);
                *(unsigned char*)g_0000000149DCEBF8 = 0;
                void* pLocal14;
                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal14))->n00;
                g_0000000149DCEAC8 = 1;
                return;
            }
            if (g_0000000149DCEAC6)
            {
                void* pLocal15 = UnitGetControl(UnitGetControlIndex());
                int nLocal16 = UnitGetGameY((UNIT*)pLocal15);
                int nLocal17 = UnitGetGameX((UNIT*)pLocal15) + 5;
                unsigned char nLocal18 = GameGetVersion();
                void* pLocal19 = UnitFindNearestXY(nLocal18, pLocal15, nLocal17, nLocal16, 4, (void*)sub_0000000140599D80);
                sub_000000014048D5D0(&s_t149DCEB28, &pLocal19);
                int nLocal20 = UnitGetGameY((UNIT*)pLocal15) + 2;
                int nLocal21 = UnitGetGameX((UNIT*)pLocal15);
                int nLocal22 = ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(1));
                UNITMODE_DoUnitAction(nLocal22, pLocal15, nLocal21, nLocal20);
                g_0000000149DCEAC6 = 0;
                void* pLocal23;
                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal23))->n00;
                g_0000000149DCEAC7 = 1;
                return;
            }
            if (g_0000000149DCEAC5)
            {
                sub_0000000140599DF0((char)((Object_140598330_1*)((Object_1403880B0*)(&s_t149DCEB08))->sub_00000001403880B0((long long)g_0000000149DCEB00))->n00);
                ++g_0000000149DCEB00;
                if ((void*)(long long)g_0000000149DCEB00 >= sub_0000000140348280(&s_t149DCEB08))
                {
                    g_0000000149DCEAC5 = 0;
                }
                g_0000000149DCEAC6 = 1;
                void* pLocal24;
                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal24))->n00;
                g_0000000149DCEAC7 = 1;
                return;
            }
            void* pLocal25 = UnitGetControl(UnitGetControlIndex());
            if (pLocal25)
            {
                if (g_00000001499681D9)
                {
                    char aLocal26[256];
                    sub_0000000140381040(*(char(*)[0x100])aLocal26, "allskills %d", g_00000001499681E8);
                    unsigned char nLocal27;
                    ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(aLocal26, sub_0000000140335370(&nLocal27)));
                    int nLocal28 = g_00000001499681DC;
                    MSG_SendTwoDwords(60, ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal28))->n00, -1);
                    STATLIST_SetUnitStat((UNIT*)pLocal25, 9, sub_0000000140916110((UNIT*)pLocal25) * 10, 0);
                    STATLIST_SetUnitStat((UNIT*)pLocal25, 8, sub_0000000140916110((UNIT*)pLocal25), 0);
                    int nLocal29 = 0;
                    for (; nLocal29 < g_0000000149DCEB00; ++nLocal29)
                    {
                        void* pLocal30 = ((Object_140598330_3*)sub_0000000140598000(&s_t149DCEB28, (void*)(long long)nLocal29))->p00;
                        sub_000000014039C920((UNIT*)pLocal30, 1);
                        STATLIST_SetUnitStat((UNIT*)pLocal30, 9, sub_0000000140916110((UNIT*)pLocal25), 0);
                        STATLIST_SetUnitStat((UNIT*)pLocal30, 8, sub_0000000140916110((UNIT*)pLocal30), 0);
                    }
                    sub_000000014039C920((UNIT*)pLocal25, 1);
                    g_00000001499681D9 = 0;
                    void* pLocal31;
                    *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal31))->n00;
                    g_0000000149DCEAC7 = 1;
                    return;
                }
                if (g_0000000149DCEACF)
                {
                    sub_000000014059A3B0(pLocal25, g_00000001499681E0, 1);
                    g_0000000149DCEACF = 0;
                    void* pLocal32;
                    *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal32))->n00;
                    g_0000000149DCEAC7 = 1;
                    return;
                }
                if (g_0000000149DCEAD0)
                {
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp"
                    D2_ASSERT_TEXT(sub_000000014050A820(&s_t149DCEBB8) == (void*)(long long)g_0000000149DCEB00, "rSkillsToCast.size() == spawnedNpcCount");
                    int nLocal33 = 0;
                    for (; nLocal33 < g_0000000149DCEB00; ++nLocal33)
                    {
                        if (((Object_140598330_4*)((Class_140597370*)(&s_t149DCEBB8))->operator[]((void*)(long long)nLocal33))->n00)
                        {
                            int nLocal34 = g_00000001499681E0;
                            void* pLocal35 = ((Object_140598330_5*)((Class_14059BAA0*)(&s_t149DCEB28))->operator[]((void*)(long long)nLocal33))->p00;
                            sub_000000014059A3B0(pLocal35, nLocal34, 1);
                        }
                    }
                    g_0000000149DCEAD0 = 0;
                    void* pLocal36;
                    *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal36))->n00;
                    g_0000000149DCEAC7 = 1;
                    return;
                }
                if (g_0000000149DCEACC)
                {
                    if ((void*)(long long)g_0000000149DCEAD4 >= sub_000000014050A820(&s_t149DCEB68))
                    {
                        g_0000000149DCEACC = 0;
                    }
                    else
                    {
                        MSG_SendTwoDwords(60, ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB68))->operator[]((void*)(long long)g_0000000149DCEAD4))->n00, -1);
                    }
                    ++g_0000000149DCEAD4;
                    g_0000000149DCEACF = g_0000000149DCEACC;
                    void* pLocal37;
                    *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal37))->n00;
                    g_0000000149DCEAC7 = 1;
                    return;
                }
                else
                {
                    if (g_0000000149DCEACE)
                    {
                        unsigned char nLocal38 = 1;
                        sub_000000014059C2D0(&s_t149DCEBB8);
                        int nLocal39 = 0;
                        for (; nLocal39 < g_0000000149DCEB00; ++nLocal39)
                        {
                            void* pLocal40 = ((Object_140598330_3*)sub_0000000140598000(&s_t149DCEB28, (void*)(long long)nLocal39))->p00;
                            Object_140598330_6 tLocal42;
                            void* pLocal41 = sub_000000014059C4E0(&s_t149DCEB88, &tLocal42, &nLocal39);
                            Object_140598330_7 tLocal44;
                            void* pLocal43 = sub_000000014059C3D0(&s_t149DCEB88, &tLocal44);
                            if (sub_000000014059B880(pLocal41, pLocal43))
                            {
                                void* pLocal45 = sub_000000014059B8D0((Object_14059B8D0*)(&s_t149DCEB88), &nLocal39);
                                if ((void*)(long long)g_0000000149DCEAD8 >= sub_00000001405941C0(pLocal45))
                                {
                                    int nLocal46 = 0;
                                    sub_000000014059C6E0(&s_t149DCEBB8, &nLocal46);
                                }
                                else
                                {
                                    nLocal38 = 0;
                                    int nLocal47 = ((Object_140598330_8*)sub_000000014059BB10(pLocal45, (void*)(long long)g_0000000149DCEAD8))->n00;
                                    sub_0000000140398420(&s_t149DCEBB8, &nLocal47);
                                    sub_000000014039C920((UNIT*)pLocal40, 1);
                                    int nLocal48 = g_00000001499681E8;
                                    int nLocal49 = ((Object_140598330_8*)sub_000000014059BB10(pLocal45, (void*)(long long)g_0000000149DCEAD8))->n00;
                                    SKILLS_AssignSkill((UNIT*)pLocal40, nLocal49, nLocal48, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp", 461);
                                    SKILLS_SetRightActiveSkill((UNIT*)pLocal40, ((Object_140598330_8*)sub_000000014059BB10(pLocal45, (void*)(long long)g_0000000149DCEAD8))->n00, -1);
                                }
                            }
                            else
                            {
                                int nLocal50 = 0;
                                sub_000000014059C6E0(&s_t149DCEBB8, &nLocal50);
                            }
                        }
                        ++g_0000000149DCEAD8;
                        sub_000000014039C920((UNIT*)pLocal25, 1);
                        g_0000000149DCEACE = !nLocal38 ? 1 : 0;
                        g_0000000149DCEAD0 = g_0000000149DCEACE;
                        g_00000001499681E0 = 1;
                        void* pLocal51;
                        *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal51))->n00;
                        g_0000000149DCEAC7 = 1;
                        return;
                    }
                    else
                    {
                        if (g_0000000149DCEACD)
                        {
                            int nLocal52 = 0;
                            for (; nLocal52 < g_0000000149DCEB00; ++nLocal52)
                            {
                                void* pLocal53 = ((Object_140598330_3*)sub_0000000140598000(&s_t149DCEB28, (void*)(long long)nLocal52))->p00;
                                sub_000000014039C920((UNIT*)pLocal53, 1);
                                int nLocal54 = g_00000001499681E8;
                                int nLocal55 = ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB48))->operator[]((void*)(long long)nLocal52))->n00;
                                int nLocal56 = ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal55))->n00;
                                SKILLS_AssignSkill((UNIT*)pLocal53, nLocal56, nLocal54, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp", 488);
                                int nLocal57 = ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB48))->operator[]((void*)(long long)nLocal52))->n00;
                                SKILLS_SetLeftActiveSkill((UNIT*)pLocal53, ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal57))->n00, -1);
                            }
                            sub_000000014039C920((UNIT*)pLocal25, 1);
                            g_00000001499681E0 = 0;
                            void* pLocal58;
                            *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal58))->n00;
                            g_0000000149DCEACD = 0;
                            g_0000000149DCEAC7 = 1;
                            return;
                        }
                        else
                        {
                            if (g_0000000149DCEACB)
                            {
                                int nLocal59 = 0;
                                for (; nLocal59 < g_0000000149DCEB00; ++nLocal59)
                                {
                                    void* pLocal60 = ((Object_140598330_3*)sub_0000000140598000(&s_t149DCEB28, (void*)(long long)nLocal59))->p00;
                                    sub_000000014039C920((UNIT*)pLocal60, 1);
                                    int nLocal61 = g_00000001499681E8;
                                    int nLocal62 = ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB48))->operator[]((void*)(long long)nLocal59))->n00;
                                    int nLocal63 = ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal62))->n00;
                                    SKILLS_AssignSkill((UNIT*)pLocal60, nLocal63, nLocal61, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp", 507);
                                    int nLocal64 = ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB48))->operator[]((void*)(long long)nLocal59))->n00;
                                    SKILLS_SetRightActiveSkill((UNIT*)pLocal60, ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal64))->n00, -1);
                                }
                                sub_000000014039C920((UNIT*)pLocal25, 1);
                                g_00000001499681E0 = 1;
                                void* pLocal65;
                                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal65))->n00;
                                g_0000000149DCEACB = 0;
                                g_0000000149DCEAC7 = 1;
                                return;
                            }
                            else
                            {
                                if (g_0000000149DCEAC4 && g_0000000149968200)
                                {
                                    int nLocal66 = UnitGetGameY((UNIT*)pLocal25) + g_000000014996820C;
                                    int nLocal67 = UnitGetGameX((UNIT*)pLocal25) + g_0000000149968208;
                                    int nLocal68 = ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(3));
                                    UNITMODE_DoUnitAction(nLocal68, pLocal25, nLocal67, nLocal66);
                                    g_0000000149968200 = 0;
                                    void* pLocal69;
                                    *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal69))->n00;
                                    g_0000000149DCEAC7 = 1;
                                    return;
                                }
                                else
                                {
                                    if (g_0000000149DCEAC4)
                                    {
                                        sub_0000000140599C10(&s_t149DCEBD8);
                                        g_0000000149DCEAC4 = 0;
                                        void* pLocal70;
                                        *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal70))->n00;
                                        g_0000000149DCEAC7 = 1;
                                        return;
                                    }
                                    else
                                    {
                                        unsigned char nLocal71;
                                        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"freeze 0", sub_0000000140335370(&nLocal71)));
                                        sub_000000014039C920((UNIT*)pLocal25, 1);
                                        if (g_0000000149DCEACA)
                                        {
                                            void* pLocal73;
                                            void* pLocal72;
                                            sub_000000014037A720(&pLocal72, sub_00000001403981F0(&pLocal73), &s_t149DCEAF0);
                                            void* pLocal75;
                                            unsigned char nLocal74 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal75, &pLocal72)) >= 100 ? true : false;
                                            if (nLocal74)
                                            {
                                                sub_000000014059A3B0(pLocal25, 1, 0);
                                                if (g_0000000149DCEB00 > 0)
                                                {
                                                    int nLocal76 = 0;
                                                    for (; nLocal76 < g_0000000149DCEB00; ++nLocal76)
                                                    {
                                                        int nLocal77 = g_00000001499681E0;
                                                        void* pLocal78 = ((Object_140598330_5*)((Class_14059BAA0*)(&s_t149DCEB28))->operator[]((void*)(long long)nLocal76))->p00;
                                                        sub_000000014059A3B0(pLocal78, nLocal77, 0);
                                                    }
                                                }
                                                void* pLocal79;
                                                *(long long*)&s_t149DCEAF0 = ((Object_140598330*)sub_00000001403981F0(&pLocal79))->n00;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return;
    }
    void* pLocal81;
    unsigned char nLocal80 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal81, &pLocal2)) >= 0x7D0 ? true : false;
    if (nLocal80)
    {
        int nLocal82 = 3;
        if (((Object_140598330_9*)GetGlobalInitParams())->n1B40)
        {
            g_0000000149DCEACA = 1;
            nLocal82 = 37;
            g_00000001499681E8 = 10;
            g_00000001499681E4 = 0x1388;
            g_00000001499681FC = 0x7D0;
            g_0000000149DCEAC9 = 0;
            g_00000001499681DC = 5;
            char aLocal83[8] = "-50,-16";
            sub_0000000140599EA0((Object_140599EA0_4*)g_00000001499681F0, (Object_140599EA0_5*)g_0000000149DCEBF8, aLocal83);
            char aLocal84[16] = "5,5,1,2,3,3,3,4";
            sub_0000000140599FF0(&s_t149DCEB08, &s_t149DCEB48, aLocal84);
            char aLocal85[16] = "221,221,221,221";
            sub_000000014059A100(&s_t149DCEB68, aLocal85);
            char aLocal86[51] = "156,1,60,4,61,2,62,2,5,4,6,3,43,3,44,1,152,1,270,1";
            sub_000000014059A2B0(&s_t149DCEBD8, aLocal86);
        }
        else
        {
            g_0000000149DCEACA = ((Object_140598330_9*)GetGlobalInitParams())->n1927 != E8() ? true : false;
            nLocal82 = ((Object_140598330_9*)GetGlobalInitParams())->n1A30;
            g_00000001499681E8 = ((Object_140598330_9*)GetGlobalInitParams())->n1A34;
            g_00000001499681E4 = ((Object_140598330_9*)GetGlobalInitParams())->n1B3C * 1000;
            g_00000001499681FC = ((Object_140598330_9*)GetGlobalInitParams())->n1B44;
            g_0000000149DCEAC9 = ((Object_140598330_9*)GetGlobalInitParams())->n1C4C ? true : false;
            g_00000001499681DC = ((Object_140598330_9*)GetGlobalInitParams())->n1C50;
            sub_0000000140599EA0((Object_140599EA0_4*)g_00000001499681F0, (Object_140599EA0_5*)g_0000000149DCEBF8, 0);
            sub_0000000140599FF0(&s_t149DCEB08, &s_t149DCEB48, 0);
            sub_000000014059A100(&s_t149DCEB68, 0);
            sub_000000014059A2B0(&s_t149DCEBD8, 0);
            sub_000000014059A190(&s_t149DCEB88, &s_t149DCEB48);
        }
        g_0000000149DCEAC5 = sub_0000000140348280(&s_t149DCEB08) > (void*)0 ? true : false;
        g_0000000149DCEACC = sub_000000014050A820(&s_t149DCEB68) > (void*)0 ? true : false;
        g_0000000149DCEAC4 = sub_000000014050A820(&s_t149DCEBD8) > (void*)0 ? true : false;
        g_0000000149DCEACE = sub_000000014059CF10(&s_t149DCEB88) > (void*)0 ? true : false;
        g_0000000149DCEACD = g_0000000149DCEACA && g_0000000149DCEACE ? 1 : 0;
        g_0000000149DCEACB = g_0000000149DCEACA && !g_0000000149DCEACD ? 1 : 0;
        g_0000000149DCEAC2 = 1;
        g_0000000149DCEAC3 = 1;
        int nLocal87 = g_00000001499681DC;
        char aLocal88[256];
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "player %c", ((Object_140598330_10*)sub_00000001405935F0(g_0000000149DCEAA0, &nLocal87))->n00);
        unsigned char nLocal89;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(aLocal88, sub_0000000140335370(&nLocal89)));
        unsigned char nLocal90;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"invincible 1", sub_0000000140335370(&nLocal90)));
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "freeze %i", g_0000000149DCEAC9 != 0);
        unsigned char nLocal91;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(aLocal88, sub_0000000140335370(&nLocal91)));
        unsigned char nLocal92;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"mongod 1", sub_0000000140335370(&nLocal92)));
        unsigned char nLocal93;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"god 1", sub_0000000140335370(&nLocal93)));
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "speedup %i", g_00000001499681FC);
        unsigned char nLocal94;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(aLocal88, sub_0000000140335370(&nLocal94)));
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "goto %i", nLocal82);
        unsigned char nLocal95;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(aLocal88, sub_0000000140335370(&nLocal95)));
        sub_0000000140492260();
        g_0000000149DCEAC7 = 1;
    }
}

// 0x0000000140599C10
int sub_0000000140599C10(void* pArg1)
{
    int nLocal1 = 0;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2 && !UnitIsInTown(pLocal2))
    {
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_000000014050A820(pArg1); nLocal3 += 2)
        {
            int nLocal4 = *(int*)sub_000000014059BA30(pArg1, (void*)(long long)(nLocal3 + 1));
            int nLocal5 = *(int*)sub_000000014059BA30(pArg1, (void*)(long long)nLocal3);
            Object_140599C10 tLocal6;
            ((int(*)(void*, void*, ...))sub_0000000140381040)(&tLocal6, (void*)"monster player !%i,%i", nLocal5, nLocal4);
            unsigned char nLocal7;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(&tLocal6, sub_0000000140335370(&nLocal7)));
            nLocal1 += *(int*)sub_000000014059BA30(pArg1, (void*)(long long)(nLocal3 + 1));
        }
    }
    return nLocal1;
}

// 0x0000000140599D80
int sub_0000000140599D80(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    return !UnitGetType(pArg2) && !UnitIsDead(pArg2) && pArg2 != UnitGetControl(UnitGetControlIndex()) ? 1 : 0;
}

// 0x0000000140599DF0
bool sub_0000000140599DF0(char nArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        Object_140599DF0 tLocal2;
        sub_0000000140381040(*(char(*)[0x100])&tLocal2, "playerspawn %c", nArg1);
        int nLocal3;
        return ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(&tLocal2, sub_0000000140335370(&nLocal3)));
    }
}

// 0x0000000140599EA0
void sub_0000000140599EA0(Object_140599EA0_4* pArg1, Object_140599EA0_5* pArg2, void* pArg3)
{
    unsigned short nLocal2;
    Object_140599EA0 tLocal3;
    sub_00000001403353E0(&tLocal3, !pArg3 ? (void*)(&((Object_140599EA0_1*)GetGlobalInitParams())->n1A38) : pArg3, (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_000000014059CD00(&tLocal3, (void*)"\"", g_0000000145C39366);
    sub_000000014059CD00(&tLocal3, (void*)"'", g_0000000145C39367);
    if (sub_000000014033EFC0(&tLocal3) > (void*)0)
    {
        Object_140599EA0_2 tLocal4;
        sub_000000014036ABB0(&tLocal4, c_str(&tLocal3));
        if (sub_000000014050A820(&tLocal4) == (void*)2)
        {
            void* pLocal5;
            *(int*)((char*)&pLocal5 + 0) = ((Object_140599EA0_3*)sub_000000014059BA30(&tLocal4, 0))->n00;
            (*(int*)((char*)&pLocal5 + 4)) = ((Object_140599EA0_3*)sub_000000014059BA30(&tLocal4, (void*)1))->n00;
            pArg1->p00 = pLocal5;
            pArg2->n00 = 1;
        }
        sub_00000001403871D0(&tLocal4);
    }
    FreeBuffer(*(Buffer*)(&tLocal3));
}

// 0x0000000140599FF0
void sub_0000000140599FF0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = !pArg3 ? &GetGlobalInitParams()->n1928 : pArg3;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        Object_140599FF0 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014050A820(&tLocal2); ++nLocal3)
        {
            int nLocal4 = *(int*)sub_0000000140597370(&tLocal2, (void*)nLocal3);
            if (nLocal4 >= 0 && nLocal4 < 8)
            {
                int nLocal5 = nLocal4;
                sub_0000000140598210(pArg1, sub_00000001405935F0(g_0000000149DCEAA0, &nLocal5));
                sub_0000000140398420(pArg2, &nLocal4);
            }
        }
        sub_00000001403871D0(&tLocal2);
    }
}

// 0x000000014059A100
void sub_000000014059A100(void* pArg1, void* pArg2)
{
    void* pLocal1 = !pArg2 ? &((Object_14059A100*)GetGlobalInitParams())->n1C54 : pArg2;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        Object_14059A100_1 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        if (sub_000000014050A820(&tLocal2) > (void*)0)
        {
            sub_000000014059B5C0((Object_14059B5C0_1*)pArg1, (Object_14059B5C0*)(&tLocal2));
        }
        sub_00000001403871D0(&tLocal2);
    }
}

// 0x000000014059A190
void sub_000000014059A190(void* pArg1, void* pArg2)
{
    void* pLocal1 = &GetGlobalInitParams()->n1D58;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        int nLocal2 = 0;
        Object_14059A190 tLocal3;
        sub_000000014036ABB0(&tLocal3, pLocal1);
        Object_14059A190* pLocal4 = &tLocal3;
        int* pLocal5 = (int*)sub_00000001403963C0(pLocal4);
        for (int* pLocal6 = (int*)sub_0000000140397810(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            int nLocal7 = *pLocal5;
            if (nLocal7 == 0)
            {
                ++nLocal2;
                if ((unsigned long long)(long long)nLocal2 >= (unsigned long long)sub_000000014050A820(pArg2))
                    break;
            }
            else
            {
                void* pLocal8 = sub_000000014059B8D0((Object_14059B8D0*)pArg1, &nLocal2);
                int nLocal9 = nLocal7;
                sub_0000000140593E60(pLocal8, &nLocal9);
            }
        }
        sub_00000001403871D0(&tLocal3);
    }
}

// 0x000000014059A2B0
void sub_000000014059A2B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = !pArg2 ? &GetGlobalInitParams()->n1B48 : pArg2;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        Object_14059A2B0 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        if (sub_000000014050A820(&tLocal2) > nullptr)
        {
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp"
            D2_ASSERT_TEXT_MESSAGE(!((unsigned long long)(long long)sub_000000014050A820(&tLocal2) % 2), "monsterIDs.size() % 2 == 0", "Please make sure the monster IDs are provided in the format: -perfmonsters monsterID, monsterCount");
            if (!((unsigned long long)(long long)sub_000000014050A820(&tLocal2) % 2))
                sub_000000014059B5C0((Object_14059B5C0_1*)pArg1, (Object_14059B5C0*)(&tLocal2));
        }
        sub_00000001403871D0(&tLocal2);
    }
}

// 0x000000014059A3B0
void sub_000000014059A3B0(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1 && !UnitIsInTown((UNIT*)pArg1) && !sub_00000001409F44C0((UNIT*)pArg1))
    {
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
        sub_000000014039C920((UNIT*)pArg1, 1);
        Object_14059A3B0 tLocal2;
        sub_0000000140391BE0((UNIT*)pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal2)));
        int nLocal3 = 1;
        int nLocal4 = 0;
        if (nArg3)
        {
            int nLocal5 = 10;
            nLocal3 = rand() % 20 - 10;
            nLocal4 = rand() % 20 - 10;
        }
        int nLocal7;
        if (!nArg2)
        {
            int nLocal6 = 5;
            int nLocal8;
            nLocal7 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal8), &nLocal6));
        }
        else
        {
            int nLocal9 = 12;
            int nLocal10;
            nLocal7 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal10), &nLocal9));
        }
        int nLocal11 = nLocal7;
        UNITMODE_DoUnitAction(nLocal11, pArg1, (int)tLocal2.f00 + nLocal3, (int)tLocal2.f04 + nLocal4);
        unsigned char nLocal12;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"setmana 100", sub_0000000140335370(&nLocal12)));
        sub_000000014039C920((UNIT*)pLocal1, 1);
    }
}

// 0x000000014059B0F0
void* sub_000000014059B0F0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 2;
    memcpy(pArg3, pArg1, nLocal1 << 2);
    return (int*)pArg3 + (nLocal1);
}

// 0x000000014059B5C0
void* sub_000000014059B5C0(Object_14059B5C0_1* pArg1, Object_14059B5C0* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        if (pArg2->n08 <= pArg1->n08)
        {
            void* pLocal1 = sub_000000014059B0F0(pArg2->p00, (int*)pArg2->p00 + (pArg2->n08), pArg1->p00);
            unsigned char nLocal2;
            sub_000000014037F4A0(pLocal1, (int*)pArg1->p00 + (pArg1->n08), nLocal2);
            pArg1->n08 = pArg2->n08;
        }
        else
        {
            if (pArg2->n08 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
            {
                void* pLocal3 = sub_000000014059B0F0(pArg2->p00, (int*)pArg2->p00 + (pArg1->n08), pArg1->p00);
                unsigned char nLocal4;
                sub_000000014059B070((int*)pArg2->p00 + (pArg1->n08), (int*)pArg2->p00 + (pArg2->n08), pLocal3, nLocal4);
                pArg1->n08 = pArg2->n08;
            }
            else
            {
                unsigned char nLocal5;
                sub_000000014037F4A0(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal5);
                sub_0000000140392B80(pArg1);
                void* pLocal6 = sub_0000000140395C90(pArg1, (void*)pArg2->n08);
                unsigned char nLocal7;
                sub_000000014059B070(pArg2->p00, (int*)pArg2->p00 + (pArg2->n08), pLocal6, nLocal7);
                pArg1->n08 = pArg2->n08;
                ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n08;
                sub_00000001403952B0(pArg1, pLocal6);
            }
        }
    }
    return pArg1;
}

// 0x000000014059B8D0
void* sub_000000014059B8D0(Object_14059B8D0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014059AE80(&nLocal3, sub_000000014059BE60(pArg1, &nLocal2));
    sub_000000014059C1D0(pArg1);
    Object_14059B8D0_1** pLocal4 = (Object_14059B8D0_1**)sub_000000014059C120(pArg1, sub_0000000140564F50(&nLocal1, pArg2));
    Object_14059B8D0_1** pLocal5 = (Object_14059B8D0_1**)sub_000000014059C060(pArg1, pLocal4, pArg2);
    Object_14059B8D0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14059B8D0_1*)sub_000000014059C270(&nLocal3, (void*)1);
        void* pLocal7 = operator new(40, pLocal6);
        sub_000000014059ADD0(pLocal7, *pLocal4, g_0000000145C3930D, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014059BE90(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x000000014059C440
void* sub_000000014059C440(Object_14059C440* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403E5730(pArg2);
    void* pLocal2 = sub_0000000140396840(pArg2);
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = pArg1->p00;
    return ((void*(*)(void*, void*, void*, void*, void*))sub_0000000140338EB0)(pLocal4, pLocal3, pLocal2, pArg3, pLocal1);
}

// 0x000000014059CD00
void* sub_000000014059CD00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14059CD00 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_0000000140384160((Object_140384160*)pLocal1, pArg3);
    Object_14059CD00_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_0000000140384160((Object_140384160*)pLocal4, pArg2);
    return sub_000000014059CD90((Object_14059CD90*)pArg1, (Object_140384120_1*)pLocal6, pLocal3);
}

// 0x000000014059CD90
void* sub_000000014059CD90(Object_14059CD90* pArg1, Object_140384120_1* pArg2, void* pArg3)
{
    Object_140384120 tLocal1;
    Object_140384120* pLocal2 = &tLocal1;
    Object_140384120 tLocal4;
    void* pLocal5;
    long long nLocal6;
    Object_140384120* pLocal7;
    for (unsigned long long nLocal3 = (unsigned long long)sub_000000014059C440((Object_14059C440*)pArg1, Handle_141293D00(pLocal2, pArg2), nullptr); nLocal3 <= pArg1->n08; nLocal6 = nLocal3 + (long long)sub_00000001403E5730(pArg3), pLocal7 = &tLocal4, pLocal5 = Handle_141293D00(pLocal7, pArg2), nLocal3 = (unsigned long long)sub_000000014059C440((Object_14059C440*)pArg1, pLocal5, (void*)nLocal6))
    {
        void* pLocal8 = sub_00000001403E5730(pArg3);
        void* pLocal9 = sub_0000000140396840(pArg3);
        void* pLocal10 = sub_00000001403E5730(pArg2);
        ((void*(*)(void*, void*, void*, void*, void*))sub_00000001403C3AD0)(pArg1, (void*)nLocal3, pLocal10, pLocal9, pLocal8);
    }
    return pArg1;
}

