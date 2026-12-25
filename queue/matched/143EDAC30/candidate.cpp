// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_140384160;
struct Object_140397840_1;
struct Object_142A2A260;
struct Object_142A47E70;
struct Object_143EDB550_4;
struct Object_143EDB670_1;
struct Object_143EDBE50;
struct UNIT;
struct Object_143EDAC30;
struct Object_143EDAC30_1;
struct Object_143EDAC30_2;
struct Object_143EDAC30_3;
struct Object_143EDAC30_4;
struct Object_143EDAC30_5;
struct Object_143EDAC30_6;
struct Object_143EDAC30_7;
struct Object_143EDAC30_8;
struct Object_143EDAC30_9;
struct Object_143EDAC30_10;
struct Object_143EDAC30_11;
struct Object_143EDAC30_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143EDAC30
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    unsigned char n169;                 // 0x169
    unsigned char n16A;                 // 0x16A
    unsigned char n16B;                 // 0x16B
    unsigned char n16C;                 // 0x16C
    unsigned char n16D;                 // 0x16D
    unsigned char n16E;                 // 0x16E
    char _unk0x16F[0x29];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x4F];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                 // 0x210
};
struct Object_143EDAC30_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143EDAC30_2
{
    long long _unk0x00[1];
};
struct Object_143EDAC30_3
{
    long long _unk0x00[1];
};
struct Object_143EDAC30_4
{
    int n00;                            // 0x00
};
struct Object_143EDAC30_5
{
    int n00;                            // 0x00
};
struct Object_143EDAC30_6
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143EDAC30_7
{
    long long _unk0x00[32];
};
struct Object_143EDAC30_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143EDAC30_9
{
    char n00;                           // 0x00
};
struct Object_143EDAC30_10
{
    long long _unk0x00[8];
};
struct Object_143EDAC30_11
{
    void* _unk0x00[3];
};
struct Object_143EDAC30_12
{
    int n00;                            // 0x00
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
struct Object_140958DA0
{
    void sub_000000014095BB20(unsigned long long);   // 0x000000014095BB20
    void* _unk0x00[1];
};
struct Object_14103BDD0
{
    void sub_000000014103BDD0();   // 0x000000014103BDD0
    void* _unk0x00[1];
};
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140345910(void*);   // 0x0000000140345910
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369570();   // 0x0000000140369570
bool sub_000000014036AEC0();   // 0x000000014036AEC0
unsigned char sub_000000014036B020();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B570(int);   // 0x000000014036B570
void sub_000000014036B6C0(void*, int);   // 0x000000014036B6C0
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840
void* sub_000000014039A130(void*);   // 0x000000014039A130
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* sub_0000000140451700();   // 0x0000000140451700
void* sub_00000001404517D0();   // 0x00000001404517D0
void* sub_0000000140452520();   // 0x0000000140452520
void* sub_0000000140504A10(void*);   // 0x0000000140504A10
void sub_0000000140505140(void*);   // 0x0000000140505140
bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
// iblis: differs the variables are handed on by their address
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F45540(void*);   // 0x0000000140F45540
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
void* sub_0000000141610730(void*);   // 0x0000000141610730
void* sub_0000000141973410(void*);   // 0x0000000141973410
void* sub_0000000142A29D10(Object_142A2A260*, void**);   // 0x0000000142A29D10
void* sub_0000000142A2B4C0(void*, void*, unsigned char);   // 0x0000000142A2B4C0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void sub_0000000143C5DA80(void*, void*, void*, void*, void*, int);   // 0x0000000143C5DA80
void sub_0000000143EDB550(Object_143EDB550_4*);   // 0x0000000143EDB550
void sub_0000000143EDB670(Object_143EDB670_1*);   // 0x0000000143EDB670
void* sub_0000000143EDBE50(Object_143EDBE50*, Object_143EDBE50*, int*, unsigned char);   // 0x0000000143EDBE50
void sub_0000000143EDBED0(void*, void*);   // 0x0000000143EDBED0
void sub_0000000143EDC100(void*);   // 0x0000000143EDC100
void sub_0000000143EDC1E0(unsigned char*, int, void*);   // 0x0000000143EDC1E0

struct Both_143EDAC30 : Object_143EDAC30_2, Object_143EDAC30_3 {};
// 0x0000000143EDAC30
void sub_0000000143EDAC30(Object_143EDAC30* pArg1)
{
    sub_00000001403965F0(&pArg1->n198);
    sub_00000001403965F0(&pArg1->n1E8);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452520()))
    {
        sub_0000000143EDB550((Object_143EDB550_4*)pArg1);
    }
    if (sub_00000001403975D0(&pArg1->n210))
    {
        sub_0000000143EDB670((Object_143EDB670_1*)pArg1);
    }
    if (pArg1->n168 && !sub_00000001403975D0(&pArg1->n210) && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()))
    {
        void* pLocal1 = &pArg1->n198;
        sub_000000014033D8E0(pLocal1, sub_0000000140F44550(0x1055));
        void* pLocal2 = &pArg1->n198;
        sub_000000014033D8E0(pLocal2, c_str(&pArg1->n210));
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    void* pLocal3 = UnitGetCenterRoom();
    if (pLocal3)
    {
        int nLocal4 = RoomGetLevelID(pLocal3);
        unsigned char nLocal5 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_143EDAC30_1*)GetGlobalInitParams())->n9CF;
        if (pArg1->n169)
        {
            void* pLocal6 = &pArg1->n198;
            sub_000000014033D8E0(pLocal6, sub_0000000140403860(nLocal5, nLocal4));
            sub_00000001403D8E40(&pArg1->n198, 10);
        }
        if (pArg1->n16A)
        {
            unsigned char nLocal7;
            sub_0000000143EDBED0(&nLocal7, &nLocal5);
            Both_143EDAC30 tLocal8;
            sub_000000014036B6C0(&(Object_143EDAC30_2&)tLocal8, nLocal4);
            void* pLocal9 = &(Object_143EDAC30_2&)tLocal8;
            Object_143EDAC30_5* pLocal10 = (Object_143EDAC30_5*)(&(Object_143EDAC30_3&)tLocal8);
            if (sub_0000000140561820(pLocal9))
            {
                void* pLocal12 = &pArg1->n1E8;
                int nLocal13 = ((Object_143EDAC30_4*)sub_0000000140FC3D40(pLocal9))->n00;
                void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"DesecratedAutomapLevel"));
                sub_000000014033DA40(pLocal12, pLocal14, nLocal13);
                sub_00000001403D8E40(&pArg1->n1E8, 10);
                sub_0000000143EDC1E0(&nLocal7, pLocal10->n00, &pArg1->n1E8);
            }
            else
            {
                if (!sub_000000014036B570(nLocal4) && sub_000000014039A130(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) > (void*)0 && sub_0000000142A47E70((Object_142A47E70*)sub_00000001404517D0()))
                {
                    void* pLocal15 = (void*)3;
                    char aLocal27[1536] = "";
                    Object_143EDAC30_7 tLocal16;
                    sub_0000000140504A10(&tLocal16);
                    ((Object_140958DA0*)(&tLocal16))->sub_000000014095BB20((unsigned long long)sub_000000014039A130(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
                    Object_143EDAC30_8 tLocal18 = {};
                    unsigned char nLocal17 = tLocal18.n00;
                    unsigned char nLocal19 = nLocal17;
                    unsigned char nLocal20 = nLocal19;
                    void* pLocal21 = sub_00000001403963A0(&tLocal16);
                    void* pLocal22 = sub_0000000140397840((Object_140397840_1*)(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
                    void* pLocal23 = sub_00000001403963E0(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
                    sub_0000000143EDBE50((Object_143EDBE50*)pLocal23, (Object_143EDBE50*)pLocal22, (int*)pLocal21, nLocal20);
                    int nLocal24 = 15;
                    void* pLocal25 = sub_00000001403963A0(&tLocal16);
                    void* pLocal26 = sub_000000014039A130(&((Object_143EDAC30_6*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
                    sub_0000000143C5DA80(pLocal26, pLocal25, (void*)"%s\n", (void*)1536, aLocal27, 15);
                    sub_0000000143EDC1E0(&nLocal7, pLocal10->n00, &pArg1->n1E8);
                    void* pLocal28 = &pArg1->n1E8;
                    sub_000000014033D8E0(pLocal28, aLocal27);
                    if (!sub_00000001403975D0(&pArg1->n1E8) && ((Object_143EDAC30_9*)sub_0000000141610730(&pArg1->n1E8))->n00 == 10)
                    {
                        ((Object_14103BDD0*)(&pArg1->n1E8))->sub_000000014103BDD0();
                    }
                    sub_0000000140505140(&tLocal16);
                }
            }
            if (!sub_00000001403975D0(&pArg1->n1E8))
            {
                sub_0000000140F45540(&pArg1->n1E8);
            }
            sub_0000000143EDC100(&(Object_143EDAC30_2&)tLocal8);
        }
    }
    if (pArg1->n16B)
    {
        void* pLocal29 = &pArg1->n198;
        sub_000000014033D8E0(pLocal29, (void*)"v 0.0.0-debug\n");
    }
    unsigned char nLocal30 = (unsigned char)sub_000000014036AEC0();
    if (pArg1->n16C && (nLocal30 == 1 || nLocal30 == 2))
    {
        int nLocal31 = nLocal30 == 1 ? 0x1423 : 0x1422;
        void* pLocal32 = &pArg1->n198;
        void* pLocal33 = sub_0000000140F44550(*(unsigned short*)((char*)&nLocal31 + 0));
        void* pLocal34 = sub_0000000140F44550(0x1057);
        sub_000000014033DA40(pLocal32, pLocal34, pLocal33);
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    int nLocal35 = sub_0000000140369570();
    if (pArg1->n16D && (nLocal35 == 5 || nLocal35 == 7))
    {
        void* pLocal36 = &pArg1->n198;
        Object_143EDAC30_11 tLocal38;
        Object_143EDAC30_10 tLocal37;
        sub_000000014033D8E0(pLocal36, sub_0000000141973410(sub_0000000142A29D10((Object_142A2A260*)(&tLocal37), (void**)sub_0000000142A2B4C0(&tLocal38, 0, 0))));
        sub_0000000140345910(&tLocal38);
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    void* pLocal39 = &pArg1->n198;
    sub_000000014033DA40(pLocal39, (void*)"%u\n", ((Object_143EDAC30_12*)g_0000000149D2BAA0)->n00);
    if (pArg1->n16E && !sub_000000014036B040())
    {
        void* pLocal40 = &pArg1->n198;
        sub_000000014033D8E0(pLocal40, sub_0000000140F44550(0x58CA));
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
    void* pLocal41 = &pArg1->n198;
    sub_000000014033D8E0(pLocal41, sub_00000001405DB810(sub_000000014036B020()));
    sub_00000001403D8E40(&pArg1->n198, 10);
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDWarningsPanel.cpp"
    if (!sub_00000001403975D0(&pArg1->n198) && BC_VERIFY_VALUE_WITH(((Object_143EDAC30_9*)sub_0000000141610730(&pArg1->n198))->n00 == 10, "m_infoTextString.back() == u8'\\n'", "\"Somehow info string did not end in a newline??\"", sub_0000000140558430, "Somehow info string did not end in a newline??"))
    {
        ((Object_14103BDD0*)(&pArg1->n198))->sub_000000014103BDD0();
    }
}
