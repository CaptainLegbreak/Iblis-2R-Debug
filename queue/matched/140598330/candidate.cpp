// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Made_1403837F0;
struct Object_140383FB0;
struct Object_14059B8D0;
struct UNIT;
struct Object_140598330;
struct Object_140598330_1;
struct Object_140598330_2;
struct Object_140598330_3;
struct Object_140598330_4;
struct Object_140598330_5;
struct Object_140598330_6;
struct Object_140598330_7;
struct Object_140598330_8;
struct Object_140598330_9;
struct Object_140598330_10;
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
struct Object_140598330
{
    long long n00;                      // 0x00
};
struct Object_140598330_1
{
    unsigned char n00;                  // 0x00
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
struct Object_140598330_10
{
    char n00;                           // 0x00
};

struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
struct Static_140345050
{
    Static_140345050();   // 0x0000000140345050
    ~Static_140345050();   // 0x0000000140345710
    void* _unk0x00[1];
};
struct Static_14048CC30
{
    Static_14048CC30();   // 0x000000014048CC30
    ~Static_14048CC30();   // 0x000000014048CCE0
    void* _unk0x00[1];
};
struct Static_1403857A0
{
    Static_1403857A0();   // 0x00000001403857A0
    ~Static_1403857A0();   // 0x00000001403871D0
    void* _unk0x00[1];
};
struct Static_14059B4D0
{
    Static_14059B4D0();   // 0x000000014059B4D0
    ~Static_14059B4D0();   // 0x000000014059B5A0
    void* _unk0x00[1];
};
struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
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
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140348280(void*);   // 0x0000000140348280
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_000000014039C920(UNIT*, unsigned char);   // 0x000000014039C920
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140404390();   // 0x0000000140404390
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
int sub_0000000140492260();   // 0x0000000140492260
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_00000001405935F0(void*, void*);   // 0x00000001405935F0
void* sub_00000001405941C0(void*);   // 0x00000001405941C0
void* sub_0000000140597F90(void*, void*);   // 0x0000000140597F90
void* sub_0000000140598000(void*, void*);   // 0x0000000140598000
int sub_0000000140599C10(void*);   // 0x0000000140599C10
int sub_0000000140599D80(unsigned char, UNIT*, void*);   // 0x0000000140599D80
bool sub_0000000140599DF0(char);   // 0x0000000140599DF0
void sub_0000000140599EA0(void*, void*, void*);   // 0x0000000140599EA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140599FF0(void*, void*, void*);   // 0x0000000140599FF0
void sub_000000014059A100(void*, void*);   // 0x000000014059A100
void sub_000000014059A190(void*, void*);   // 0x000000014059A190
void sub_000000014059A2B0(void*, void*);   // 0x000000014059A2B0
void sub_000000014059A3B0(void*, int, unsigned char);   // 0x000000014059A3B0
bool sub_000000014059B880(void*, void*);   // 0x000000014059B880
void* sub_000000014059B8D0(Object_14059B8D0*, void*);   // 0x000000014059B8D0
void* sub_000000014059BB10(void*, void*);   // 0x000000014059BB10
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_000000014059C3D0(void*, void*);   // 0x000000014059C3D0
void* sub_000000014059C4E0(void*, void*, void*);   // 0x000000014059C4E0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
void* sub_000000014059CF10(void*);   // 0x000000014059CF10
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
void sub_000000014103E300();   // 0x000000014103E300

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
                void* pLocal10 = sub_000000014039CEC0(sub_0000000140367E00());
                int nLocal11 = UnitGetGameY((UNIT*)pLocal10) + g_00000001499681F4;
                int nLocal12 = UnitGetGameX((UNIT*)pLocal10) + *(int*)g_00000001499681F0;
                int nLocal13 = sub_0000000140381860(Made_1403837F0(1));
                UNITMODE_DoUnitAction(nLocal13, pLocal10, nLocal12, nLocal11);
                *(unsigned char*)g_0000000149DCEBF8 = 0;
                void* pLocal14;
                *(long long*)&s_t149DCEAE0 = ((Object_140598330*)sub_00000001403981F0(&pLocal14))->n00;
                g_0000000149DCEAC8 = 1;
                return;
            }
            if (g_0000000149DCEAC6)
            {
                void* pLocal15 = sub_000000014039CEC0(sub_0000000140367E00());
                int nLocal16 = UnitGetGameY((UNIT*)pLocal15);
                int nLocal17 = UnitGetGameX((UNIT*)pLocal15) + 5;
                unsigned char nLocal18 = sub_000000014036B020();
                void* pLocal19 = UnitFindNearestXY(nLocal18, pLocal15, nLocal17, nLocal16, 4, (void*)sub_0000000140599D80);
                sub_000000014048D5D0(&s_t149DCEB28, &pLocal19);
                int nLocal20 = UnitGetGameY((UNIT*)pLocal15) + 2;
                int nLocal21 = UnitGetGameX((UNIT*)pLocal15);
                int nLocal22 = sub_0000000140381860(Made_1403837F0(1));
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
            void* pLocal25 = sub_000000014039CEC0(sub_0000000140367E00());
            if (pLocal25)
            {
                if (g_00000001499681D9)
                {
                    char aLocal26[256];
                    sub_0000000140381040(*(char(*)[0x100])aLocal26, "allskills %d", g_00000001499681E8);
                    unsigned char nLocal27;
                    sub_000000014036A8A0(Object_140383FB0(aLocal26, Allocator_143E5C680(&nLocal27)));
                    int nLocal28 = g_00000001499681DC;
                    MSG_SendTwoDwords(60, ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal28))->n00, -1);
                    STATLIST_SetUnitStat(pLocal25, 9, sub_0000000140916110((UNIT*)pLocal25) * 10, 0);
                    STATLIST_SetUnitStat(pLocal25, 8, sub_0000000140916110((UNIT*)pLocal25), 0);
                    int nLocal29 = 0;
                    for (; nLocal29 < g_0000000149DCEB00; ++nLocal29)
                    {
                        void* pLocal30 = ((Object_140598330_3*)sub_0000000140598000(&s_t149DCEB28, (void*)(long long)nLocal29))->p00;
                        sub_000000014039C920((UNIT*)pLocal30, 1);
                        STATLIST_SetUnitStat(pLocal30, 9, sub_0000000140916110((UNIT*)pLocal25), 0);
                        STATLIST_SetUnitStat(pLocal30, 8, sub_0000000140916110((UNIT*)pLocal30), 0);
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
                                    sub_00000001409D4EB0((UNIT*)pLocal40, nLocal49, nLocal48, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp", 461);
                                    sub_00000001409D53C0((UNIT*)pLocal40, ((Object_140598330_8*)sub_000000014059BB10(pLocal45, (void*)(long long)g_0000000149DCEAD8))->n00, -1);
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
                                sub_00000001409D4EB0((UNIT*)pLocal53, nLocal56, nLocal54, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp", 488);
                                int nLocal57 = ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB48))->operator[]((void*)(long long)nLocal52))->n00;
                                sub_00000001409D52D0((UNIT*)pLocal53, ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal57))->n00, -1);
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
                                    sub_00000001409D4EB0((UNIT*)pLocal60, nLocal63, nLocal61, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp", 507);
                                    int nLocal64 = ((Object_140598330_4*)((Class_140597370*)(&s_t149DCEB48))->operator[]((void*)(long long)nLocal59))->n00;
                                    sub_00000001409D53C0((UNIT*)pLocal60, ((Object_140598330_2*)sub_0000000140597F90(g_0000000149DCEA88, &nLocal64))->n00, -1);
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
                                    int nLocal68 = sub_0000000140381860(Made_1403837F0(3));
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
                                        sub_000000014036A8A0(Object_140383FB0((void*)"freeze 0", Allocator_143E5C680(&nLocal71)));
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
            sub_0000000140599EA0(g_00000001499681F0, g_0000000149DCEBF8, aLocal83);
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
            sub_0000000140599EA0(g_00000001499681F0, g_0000000149DCEBF8, 0);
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
        sub_000000014036A8A0(Object_140383FB0(aLocal88, Allocator_143E5C680(&nLocal89)));
        unsigned char nLocal90;
        sub_000000014036A8A0(Object_140383FB0((void*)"invincible 1", Allocator_143E5C680(&nLocal90)));
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "freeze %i", g_0000000149DCEAC9 != 0);
        unsigned char nLocal91;
        sub_000000014036A8A0(Object_140383FB0(aLocal88, Allocator_143E5C680(&nLocal91)));
        unsigned char nLocal92;
        sub_000000014036A8A0(Object_140383FB0((void*)"mongod 1", Allocator_143E5C680(&nLocal92)));
        unsigned char nLocal93;
        sub_000000014036A8A0(Object_140383FB0((void*)"god 1", Allocator_143E5C680(&nLocal93)));
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "speedup %i", g_00000001499681FC);
        unsigned char nLocal94;
        sub_000000014036A8A0(Object_140383FB0(aLocal88, Allocator_143E5C680(&nLocal94)));
        sub_0000000140381040(*(char(*)[0x100])aLocal88, "goto %i", nLocal82);
        unsigned char nLocal95;
        sub_000000014036A8A0(Object_140383FB0(aLocal88, Allocator_143E5C680(&nLocal95)));
        sub_0000000140492260();
        g_0000000149DCEAC7 = 1;
    }
}
