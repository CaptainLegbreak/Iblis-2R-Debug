// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct HashState_140B51830;
struct Object_140384160;
struct Object_1407447A0;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_140FAAF80;
struct Object_140FABD90;
struct Object_140FB14B0;
struct Object_140FB14B0_1;
struct Object_140FB2240;
struct Object_140FB2E20;
struct Object_140FB2F70_1;
struct Object_140FB3070_1;
struct Object_1415B7850;
struct Object_1415D8460_1;
struct Object_1416009B0;
struct Object_1437ABD90;
struct Object_140FA9220;
struct Object_140FA9220_1;
struct Object_140FA9220_2;
struct Object_140FA9220_3;
struct Object_140FA9220_4;
struct Object_140FA9220_5;
struct Object_140FA9220_6;
struct Object_140FA9220_7;
struct Object_140FA9220_8;
struct Object_140FA9220_9;
struct Object_140FA9220_10;
struct Object_140FA9220_11;
struct Object_140FA9220_12;
struct Object_140FA9220_13;
struct Object_140FA9220_14;
struct Object_140FA9220_15;
struct Object_140FA9220_16;
struct Object_140FA9220_17;
struct Object_140FA9220_18;
struct Object_140FA9220_19;
struct Object_140FA9220_20;
struct Object_140FA9220_21;
struct Object_140FA9220_22;
struct Object_140FA9220_23;
struct Object_140FA9220_24;
struct Object_140FA9220_25;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140FA9220
{
    long long _unk0x00[12];
};
struct Object_140FA9220_1
{
    char _unk0x00[0x128];
    unsigned char n128;                 // 0x128
};
struct Object_140FA9220_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x97];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x7];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x3];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0x3];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    unsigned char n114;                 // 0x114
    char _unk0x115[0x3];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x3];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x3];
    unsigned char n120;                 // 0x120
};
struct Object_140FA9220_3
{
    long long _unk0x00[2];
};
struct Object_140FA9220_17
{
    long long _unk0x00[5];
};
struct Object_140FA9220_4
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x10];
    void* p180;                         // 0x180
    char _unk0x188[0x10];
    Object_140FA9220_17 a198[3];
    char _unk0x210[0x18];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xDEB];
    int n1014;                          // 0x1014
    char _unk0x1018[0x90];
    unsigned char n10A8;                // 0x10A8
    char _unk0x10A9[0x4F];
    unsigned char n10F8;                // 0x10F8
    char _unk0x10F9[0x7];
    void* p1100;                        // 0x1100
    char _unk0x1108[0x18];
    unsigned char n1120;                // 0x1120
    char _unk0x1121[0x117];
    void* p1238;                        // 0x1238
    char _unk0x1240[0xD8];
    unsigned char n1318;                // 0x1318
    char _unk0x1319[0x3E7];
    unsigned char n1700;                // 0x1700
};
struct Object_140FA9220_5
{
    char _unk0x00[0x128];
    unsigned char n128;                 // 0x128
};
struct Object_140FA9220_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x10B];
    int n10C;                           // 0x10C
};
struct Object_140FA9220_7
{
    long long _unk0x00[68];
};
struct Object_140FA9220_8
{
    long long _unk0x00[36];
};
struct Object_140FA9220_9
{
    void* _unk0x00[2];
};
struct Object_140FA9220_10
{
    long long _unk0x00[2];
};
struct Object_140FA9220_11
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140FA9220_12
{
    long long _unk0x00[12];
};
struct Object_140FA9220_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned int n108;                  // 0x108
    unsigned int n10C;                  // 0x10C
    char _unk0x110[0x8];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x3];
    int n11C;                           // 0x11C
    unsigned char n120;                 // 0x120
};
struct Object_140FA9220_14
{
    long long _unk0x00[68];
};
struct Object_140FA9220_15
{
    void* _unk0x00[2];
};
struct Object_140FA9220_16
{
    long long _unk0x00[36];
};
struct Object_140FA9220_18
{
    int n00;                            // 0x00
};
struct Object_140FA9220_19
{
    void* _unk0x00[2];
};
struct Object_140FA9220_20
{
    long long _unk0x00[36];
};
struct Object_140FA9220_21
{
    void* _unk0x00[2];
};
struct Object_140FA9220_22
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140FA9220_23
{
    void* _unk0x00[2];
};
struct Object_140FA9220_24
{
    void* _unk0x00[2];
};
struct Object_140FA9220_25
{
    void* _unk0x00[2];
};
struct Interface_140FA9220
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
    virtual void vf10(unsigned char);
};
struct Interface_140FA9220_1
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
    virtual void vf10(unsigned char);
};
struct Interface_140FA9220_2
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
    virtual void vf10(int);
};
struct Interface_140FA9220_3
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
    virtual void vf10(int);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
extern char g_000000014A89E4B0[];   // 0x000000014A89E4B0
extern char g_000000014A89EF98[];   // 0x000000014A89EF98
extern char g_000000014A89EFA0[];   // 0x000000014A89EFA0
extern char g_000000014A89EFD8[];   // 0x000000014A89EFD8
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
unsigned char sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140FA8FC0(void*, char*);   // 0x0000000140FA8FC0
bool sub_0000000140FA90D0(char*);   // 0x0000000140FA90D0
void sub_0000000140FAA210(void*);   // 0x0000000140FAA210
void sub_0000000140FAAF80(Object_140FAAF80*);   // 0x0000000140FAAF80
int sub_0000000140FABD90(Object_140FABD90*, int);   // 0x0000000140FABD90
int sub_0000000140FAC1D0(void*);   // 0x0000000140FAC1D0
unsigned char sub_0000000140FAE2A0(void*, int*);   // 0x0000000140FAE2A0
unsigned char sub_0000000140FAE3F0(int*, void*);   // 0x0000000140FAE3F0
void sub_0000000140FAEBB0(void*, void*);   // 0x0000000140FAEBB0
void sub_0000000140FAEBF0(void*, void*);   // 0x0000000140FAEBF0
void sub_0000000140FAEC30(HashState_140B51830*, unsigned long long const&);   // 0x0000000140FAEC30
void sub_0000000140FAEC70(HashState_140B51830*, unsigned char const&);   // 0x0000000140FAEC70
int sub_0000000140FAF850(void*, void*);   // 0x0000000140FAF850
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void* sub_0000000140FB1140(void*, void*);   // 0x0000000140FB1140
bool sub_0000000140FB14B0(Object_140FB14B0*, Object_140FB14B0_1*);   // 0x0000000140FB14B0
void* sub_0000000140FB1510(void*, void*);   // 0x0000000140FB1510
int sub_0000000140FB2240(Object_140FB2240*);   // 0x0000000140FB2240
void* sub_0000000140FB2D60(void*);   // 0x0000000140FB2D60
void* sub_0000000140FB2DA0(void*);   // 0x0000000140FB2DA0
void sub_0000000140FB2DC0(void*);   // 0x0000000140FB2DC0
void sub_0000000140FB2E20(Object_140FB2E20*);   // 0x0000000140FB2E20
void* sub_0000000140FB2F20(void*);   // 0x0000000140FB2F20
void* sub_0000000140FB2F70(Object_140FB2F70_1*);   // 0x0000000140FB2F70
void sub_0000000140FB3070(Object_140FB3070_1*, void*);   // 0x0000000140FB3070
void* sub_0000000140FB3370(void*);   // 0x0000000140FB3370
void* sub_0000000140FB33B0(void*);   // 0x0000000140FB33B0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_00000001416009B0(Object_1416009B0*);   // 0x00000001416009B0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_00000001437ABB40(void*, void*);   // 0x00000001437ABB40
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
void* sub_0000000143C64760();   // 0x0000000143C64760

// 0x0000000140FA9220
void sub_0000000140FA9220(Object_140FA9220_4* pArg1)
{
    void* pLocal1 = sub_0000000143C64760();
    Object_140FA9220 tLocal2;
    sub_0000000140FB0CC0(&tLocal2);
    void* pLocal3 = pLocal1;
    Object_140FA9220_1* pLocal4 = (Object_140FA9220_1*)sub_0000000140FB2D60(pLocal3);
    void* pLocal5 = sub_0000000140FB2F20(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_140FA9220_1*)(&pLocal4->n128))
    {
        Object_140FA9220_2* pLocal6 = (Object_140FA9220_2*)pLocal4;
        sub_00000001437ABB40(&tLocal2, c_str(&pLocal6->n00));
        sub_00000001437ABB40(&tLocal2, c_str(&pLocal6->n58));
        sub_0000000140FAEC30((HashState_140B51830*)(&tLocal2), *(unsigned long long const*)(&pLocal6->nF0));
        sub_0000000140FAEBF0(&tLocal2, &pLocal6->nF8);
        sub_0000000140FAEC30((HashState_140B51830*)(&tLocal2), *(unsigned long long const*)(&pLocal6->n100));
        sub_0000000140FAEBF0(&tLocal2, &pLocal6->n108);
        sub_0000000140FAEBF0(&tLocal2, &pLocal6->n10C);
        sub_0000000140FAEBF0(&tLocal2, &pLocal6->n110);
        sub_0000000140FAEBF0(&tLocal2, &pLocal6->n114);
        sub_0000000140FAEBB0(&tLocal2, &pLocal6->n118);
        sub_0000000140FAEBB0(&tLocal2, &pLocal6->n11C);
        sub_0000000140FAEC70((HashState_140B51830*)(&tLocal2), *(unsigned char const*)(&pLocal6->n120));
    }
    sub_0000000140FAEBB0(&tLocal2, sub_00000001405628F0(g_000000014A89EF98));
    void* pLocal7 = sub_0000000140FB33B0(g_000000014A89E4B0);
    sub_0000000140FAEC30((HashState_140B51830*)(&tLocal2), *(unsigned long long const*)(&pLocal7));
    int nLocal8 = 0;
    int nLocal9 = sub_0000000140FAF850(g_000000014A89EFA0, &nLocal8);
    sub_0000000140FAEBB0(&tLocal2, &nLocal9);
    sub_00000001437ABB40(&tLocal2, c_str(g_000000014A89EFD8));
    Object_140FA9220_3 tLocal10;
    sub_00000001437ABD90((Object_1437ABD90*)(&tLocal2), (long long)(&tLocal10));
    if (sub_0000000140FB14B0((Object_140FB14B0*)(&pArg1->n10A8), (Object_140FB14B0_1*)(&tLocal10)) && !pArg1->p1100)
    {
        int nLocal11 = 8;
        void* pLocal12 = pLocal1;
        Object_140FA9220_5* pLocal13 = (Object_140FA9220_5*)sub_0000000140FB2D60(pLocal12);
        void* pLocal14 = sub_0000000140FB2F20(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_140FA9220_5*)(&pLocal13->n128))
        {
            Object_140FA9220_6* pLocal15 = (Object_140FA9220_6*)pLocal13;
            if (sub_000000014034CF20(&pLocal15->n00, &pArg1->n1120))
            {
                nLocal11 = pLocal15->n10C;
                break;
            }
        }
        Object_140FA9220_7 tLocal16;
        sub_0000000140FA8FC0(&tLocal16, (char*)c_str(&pArg1->n1120));
        void* pLocal17 = pArg1->p1238;
        int nLocal18 = 0;
        for (; nLocal18 < sub_00000001408AF210((Object_1408AF210*)pArg1->p168); ++nLocal18)
        {
            void* pLocal19 = pArg1->p168;
            void* pLocal20 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal19, nLocal18);
            void* pLocal21 = sub_00000001406994F0(pLocal20, (void*)"GameName");
            if (pLocal21 && sub_000000014034CF20(sub_00000001407447A0((Object_1407447A0*)pLocal21), &tLocal16))
            {
#line 958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\GameListPanel.cpp"
                D2_ASSERT_TEXT((unsigned long long)(long long)nLocal18 < 40, "i < D2BackendServices::sMaxGameListLength");
                void* pLocal22 = sub_00000001406994F0(pLocal20, (void*)"PlayerCount");
                if (pLocal22)
                {
                    Object_140FA9220_8 tLocal23;
                    sub_00000001403FBB10(&tLocal23);
                    sub_000000014033DA40(&tLocal23, (void*)"%d/%d", pLocal17, nLocal11);
                    Object_140FA9220_9 tLocal24;
                    ((sub_00000001403C03E0_Pair*)(&tLocal23))->Make(&tLocal24);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal22, &tLocal24);
                    ((Inner_141321170*)(&tLocal23))->Inner_141321170::~Inner_141321170();
                }
                break;
            }
        }
        int nLocal25 = sub_0000000140FAC1D0(&pArg1->n1700);
        if (nLocal25 == 1 || nLocal25 == 2)
        {
            sub_0000000140FAA210(pArg1);
        }
        sub_0000000140386350(&tLocal16);
    }
    else
    {
        *(Object_140FA9220_10*)(&pArg1->n10A8) = *(Object_140FA9220_10*)(&tLocal10);
        sub_00000001416009B0((Object_1416009B0*)pArg1->p168);
        sub_00000001416007A0((Object_1408AF210*)pArg1->p168);
        sub_0000000140FB2E20((Object_140FB2E20*)(&pArg1->n228));
        sub_0000000140FB2DC0(&pArg1->n1318);
        int nLocal26 = 0;
        unsigned long long nLocal27 = 0;
        for (; (void*)nLocal27 < sub_0000000140FB3370(pLocal1); ++nLocal27)
        {
            if ((unsigned long long)(long long)nLocal26 >= 40)
            {
                continue;
            }
            Object_140FA9220_13* pLocal28 = (Object_140FA9220_13*)sub_0000000140FB1510(pLocal1, (void*)nLocal27);
            unsigned char nLocal29 = 0;
            void* pLocal30 = g_000000014A89E4B0;
            Object_140FA9220_11* pLocal31 = (Object_140FA9220_11*)sub_0000000140FB2DA0(pLocal30);
            void* pLocal32 = sub_0000000140FB2F70((Object_140FB2F70_1*)pLocal30);
            for (; pLocal31 != pLocal32; pLocal31 = (Object_140FA9220_11*)(&pLocal31->n58))
            {
                Object_140FA9220_12 tLocal33;
                sub_0000000140F7FEB0(&tLocal33, pLocal31);
                if (sub_000000014034CF20(&tLocal33, &pLocal28->n00))
                {
                    nLocal29 = 1;
                    ((Inner_141472710*)(&tLocal33))->Inner_141472710::~Inner_141472710();
                    break;
                }
                ((Inner_141472710*)(&tLocal33))->Inner_141472710::~Inner_141472710();
            }
            if (nLocal29)
            {
                continue;
            }
            Object_140FA9220_14 tLocal34;
            sub_0000000140FA8FC0(&tLocal34, (char*)c_str(&pLocal28->n00));
            if (!sub_0000000140FA90D0((char*)c_str(&pLocal28->n00)))
            {
                sub_0000000140386350(&tLocal34);
                continue;
            }
            unsigned int nLocal35 = sub_000000014034CF20(&pArg1->n1120, &tLocal34) ? (unsigned int)(*(int*)((char*)pArg1 + 4664)) : pLocal28->n108;
            if (nLocal35 >= pLocal28->n10C)
            {
                sub_0000000140386350(&tLocal34);
                continue;
            }
            int nLocal36 = sub_0000000140FABD90((Object_140FABD90*)pArg1, pLocal28->n11C);
            if (sub_0000000140FAE3F0(&nLocal36, g_000000014A89EF98))
            {
                sub_0000000140386350(&tLocal34);
                continue;
            }
            void* pLocal37 = sub_0000000141600200(pArg1->p168);
            void* pLocal38 = sub_00000001406994F0(pLocal37, (void*)"GameName");
            if (pLocal38)
            {
                Object_140FA9220_15 tLocal39;
                ((sub_00000001403C03E0_Pair*)(&tLocal34))->Make(&tLocal39);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal38, &tLocal39);
                void* pLocal40 = &pArg1->n228;
                sub_0000000140FB3070((Object_140FB3070_1*)pLocal40, &pLocal28->n00);
            }
            void* pLocal41 = sub_0000000140366710(pLocal37, (void*)"DesecratedIndicator");
            if (pLocal41)
            {
                ((Interface_140FA9220*)pLocal41)->vf10(pLocal28->n120);
            }
            void* pLocal42 = sub_00000001406994F0(pLocal37, (void*)"GameDifficulty");
            if (pLocal42)
            {
                Object_140FA9220_16 tLocal43;
                sub_00000001403FBB10(&tLocal43);
                int nLocal44 = 2;
                int nLocal45 = 0;
                sub_0000000140FB1140(&tLocal43, &pArg1->a198[((Object_140FA9220_18*)sub_0000000140502C70((int*)(&pLocal28->n118), &nLocal45, &nLocal44))->n00]);
                Object_140FA9220_19 tLocal46;
                ((sub_00000001403C03E0_Pair*)(&tLocal43))->Make(&tLocal46);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal42, &tLocal46);
                ((Inner_141321170*)(&tLocal43))->Inner_141321170::~Inner_141321170();
            }
            void* pLocal47 = sub_00000001406994F0(pLocal37, (void*)"PlayerCount");
            if (pLocal47)
            {
                Object_140FA9220_20 tLocal48;
                sub_00000001403FBB10(&tLocal48);
                sub_000000014033DA40(&tLocal48, (void*)"%d/%d", nLocal35, pLocal28->n10C);
                Object_140FA9220_21 tLocal49;
                ((sub_00000001403C03E0_Pair*)(&tLocal48))->Make(&tLocal49);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal47, &tLocal49);
                ((Inner_141321170*)(&tLocal48))->Inner_141321170::~Inner_141321170();
            }
            void* pLocal50 = sub_0000000140366710(pLocal37, (void*)"PingIndicator");
            if (pLocal50)
            {
                ((Interface_140FA9220_1*)pLocal50)->vf10(1);
                int nLocal51 = sub_0000000140FB2240((Object_140FB2240*)pLocal50) - 1;
                int nLocal52 = 0;
                nLocal36 = ((Object_140FA9220_18*)sub_0000000140502C70(&nLocal36, &nLocal52, &nLocal51))->n00;
                sub_00000001415B7850((Object_1415B7850*)pLocal50, nLocal36);
            }
            ++nLocal26;
            sub_0000000140386350(&tLocal34);
        }
        if (!nLocal26)
        {
            int nLocal53 = 400;
            if (!pArg1->p1100)
            {
                void* pLocal54 = (void*)TIME_GetNanoseconds();
                pArg1->p1100 = pLocal54;
            }
            else
            {
                void* pLocal55 = (void*)TIME_GetNanoseconds();
                void* pLocal56 = sub_000000014037A6E0(pLocal55, pArg1->p1100);
                if ((long long)sub_0000000140396220(pLocal56) > 400)
                {
                    pArg1->p1100 = 0;
                    void* pLocal57 = sub_0000000141600200(pArg1->p168);
                    void* pLocal58 = sub_00000001406994F0(pLocal57, (void*)"GameName");
                    if (pLocal58)
                    {
                        int nLocal59 = 1;
                        Object_140FA9220_22* pLocal60 = (Object_140FA9220_22*)sub_0000000140F53D60();
                        if (pLocal60)
                        {
                            if (sub_0000000140BE1340(pLocal60->n122, pLocal60->n124))
                            {
                                nLocal59 |= 4;
                            }
                            if (sub_0000000140BE13D0(pLocal60->n122, pLocal60->n124))
                            {
                                nLocal59 |= 2;
                            }
                        }
                        int nLocal61 = 0;
                        if (!sub_0000000140FAF850(g_000000014A89EFA0, &nLocal61))
                        {
                            Object_140FA9220_23 tLocal62;
                            from_c_str((Object_140384160*)(&tLocal62), StrGetStringByKey(Object_140384160((void*)"NoDifficultySelected")));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal58, &tLocal62);
                        }
                        else
                        {
                            int nLocal63 = pArg1->n1014 - 1;
                            if (sub_0000000140FAE2A0(g_000000014A89EF98, &nLocal63) || !sub_00000001403975D0(g_000000014A89EFD8) || sub_0000000140FAE2A0(g_000000014A89EFA0, &nLocal59))
                            {
                                Object_140FA9220_24 tLocal64;
                                from_c_str((Object_140384160*)(&tLocal64), StrGetStringByKey(Object_140384160((void*)"NoGamesWithFilter")));
                                sub_00000001415D8460((Object_1415D8460_1*)pLocal58, &tLocal64);
                            }
                            else
                            {
                                Object_140FA9220_25 tLocal65;
                                from_c_str((Object_140384160*)(&tLocal65), StrGetStringByKey(Object_140384160((void*)"NoGamesFound")));
                                sub_00000001415D8460((Object_1415D8460_1*)pLocal58, &tLocal65);
                            }
                        }
                    }
                    void* pLocal66 = sub_0000000140366710(pLocal57, (void*)"DesecratedIndicator");
                    if (pLocal66)
                    {
                        ((Interface_140FA9220_2*)pLocal66)->vf10(0);
                    }
                    void* pLocal67 = sub_0000000140366710(pLocal57, (void*)"PingIndicator");
                    if (pLocal67)
                    {
                        ((Interface_140FA9220_3*)pLocal67)->vf10(0);
                    }
                }
            }
        }
        else
        {
            pArg1->p1100 = 0;
            sub_0000000140FAA210(pArg1);
        }
        if (nLocal26)
        {
            bool nLocal68 = !pArg1->p180 || !sub_000000014040F370(pArg1->p180);
            void* pLocal69 = pArg1->p168;
            sub_00000001416007D0((Object_1408AF210*)pLocal69, 0, 1, (unsigned char)nLocal68);
        }
        else
        {
            sub_0000000140FAAF80((Object_140FAAF80*)pArg1);
        }
    }
    pArg1->n10F8 = 1;
}
