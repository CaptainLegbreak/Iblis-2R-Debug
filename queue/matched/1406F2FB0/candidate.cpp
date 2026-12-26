// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_140350EC0;
struct Object_140354240_1;
struct Object_140355DA0;
struct Object_1403DC950;
struct Object_1403DEC20;
struct Object_140646130;
struct Object_140646180;
struct Object_1406462C0;
struct Object_140646310;
struct Object_1406463D0;
struct Object_1406FA500;
struct sub_00000001406463F0_Object;
struct sub_00000001406FA4C0_Object;
struct Object_1406F2FB0;
struct Object_1406F2FB0_1;
struct Object_1406F2FB0_2;
struct Object_1406F2FB0_3;
struct Object_1406F2FB0_4;
struct Object_1406F2FB0_5;
struct Object_1406F2FB0_6;
struct Object_1406F2FB0_7;
struct Object_1406F2FB0_8;
struct Object_1406F2FB0_9;
struct Object_1406F2FB0_10;
struct Object_1406F2FB0_11;
struct Object_1406F2FB0_12;
struct Object_1406F2FB0_13;
struct Object_1406F2FB0_14;
struct Object_1406F2FB0_15;
struct Object_1406F2FB0_16;
struct Object_1406F2FB0_17;
struct Object_1406F2FB0_18;
struct Object_1406F2FB0_19;
struct Object_1406F2FB0_20;
struct Object_1406F2FB0_21;
struct Object_1406F2FB0_22;
struct Object_1406F2FB0_23;
struct Object_1406F2FB0_24;
struct Object_1406F2FB0_25;
struct Object_1406F2FB0_26;
struct Object_1406F2FB0_27;
struct Object_1406F2FB0_28;
struct Object_1406F2FB0_29;
struct Object_140350EC0
{
    Object_140350EC0(void*);   // 0x0000000140350EC0
    Object_140350EC0(const Object_140350EC0&);
    void* _unk0x00[2];
};
struct Object_1406F2FB0
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_1
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_2
{
    long long _unk0x00[5];
};
struct Object_1406F2FB0_3
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_4
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_5
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_6
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_7
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_8
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_9
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1406F2FB0_11
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_12
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1406F2FB0_13
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_14
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_15
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_16
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
    char n03;                           // 0x03
};
struct Object_1406F2FB0_17
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_18
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_19
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_20
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_21
{
    unsigned char n00;                  // 0x00
};
struct Object_1406F2FB0_22
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_23
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1406F2FB0_24
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_25
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_26
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_27
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
    char n03;                           // 0x03
};
struct Object_1406F2FB0_28
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_29
{
    void* _unk0x00[2];
};

struct Object_1403D32B0_1
{
    Object_1403D32B0_1(void*, void*);   // 0x00000001403D32B0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1403D3440_1
{
    Object_1403D3440_1(int);   // 0x00000001403D3440
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void* g_0000000145C7B1F8;   // 0x0000000145C7B1F8
extern void* g_0000000145C7B208;   // 0x0000000145C7B208
extern void* g_0000000145C7B218;   // 0x0000000145C7B218
extern void* g_0000000145C7B230;   // 0x0000000145C7B230
extern void* g_0000000145C7B250;   // 0x0000000145C7B250
extern void* g_0000000145C7B268;   // 0x0000000145C7B268
extern void* g_0000000145C7B288;   // 0x0000000145C7B288
extern void* g_0000000145C7B2A8;   // 0x0000000145C7B2A8
extern void* g_0000000145C7B2C8;   // 0x0000000145C7B2C8
extern void* g_0000000145C7B2E0;   // 0x0000000145C7B2E0
extern void* g_0000000145C7B2F8;   // 0x0000000145C7B2F8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void sub_0000000140355DA0(Object_140355DA0*);   // 0x0000000140355DA0
void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_00000001403D9910(void*, Object_140350EC0, void*, void*);   // 0x00000001403D9910
// iblis: differs an object is passed by value
void* sub_00000001403DE840(Object_1403DC950*, Object_1403DEC20*, void*);   // 0x00000001403DE840
void* sub_0000000140471370(void*, Object_140354240_1*, int, void*);   // 0x0000000140471370
void* sub_00000001404714D0(void*, Object_140354240_1*, unsigned char, void*);   // 0x00000001404714D0
bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
bool sub_00000001404778A0(void*, void*);   // 0x00000001404778A0
// iblis: differs the result is used here
void sub_0000000140477EB0(void*);   // 0x0000000140477EB0
void sub_0000000140478170(void*);   // 0x0000000140478170
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void* sub_00000001404E8E30(void*, Object_140354240_1*, Object_140354240_1*, void*);   // 0x00000001404E8E30
void* sub_000000014055E020(void*);   // 0x000000014055E020
void* sub_0000000140560C10(void*, void*);   // 0x0000000140560C10
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
void* sub_0000000140645BC0(void*);   // 0x0000000140645BC0
bool sub_0000000140646130(Object_140646130*);   // 0x0000000140646130
bool sub_0000000140646180(Object_140646180*);   // 0x0000000140646180
bool sub_00000001406462C0(Object_1406462C0*);   // 0x00000001406462C0
bool sub_0000000140646310(Object_140646310*);   // 0x0000000140646310
bool sub_00000001406463B0(void*);   // 0x00000001406463B0
bool sub_00000001406463D0(Object_1406463D0*);   // 0x00000001406463D0
bool sub_00000001406463F0(sub_00000001406463F0_Object*);   // 0x00000001406463F0
void* sub_0000000140646E50(void*, void*);   // 0x0000000140646E50
void* sub_00000001406F1D20();   // 0x00000001406F1D20
void* sub_00000001406F1F60();   // 0x00000001406F1F60
void* sub_00000001406F21C0();   // 0x00000001406F21C0
void sub_00000001406F7010(void*, void*, void*, void*, void*);   // 0x00000001406F7010
void sub_00000001406F7270(void*, void*, void*, void*, void*);   // 0x00000001406F7270
void* sub_00000001406FA3C0(void*, int);   // 0x00000001406FA3C0
void* sub_00000001406FA480(void*);   // 0x00000001406FA480
void* sub_00000001406FA4A0(void*);   // 0x00000001406FA4A0
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object*);   // 0x00000001406FA4C0
void* sub_00000001406FA4E0(void*);   // 0x00000001406FA4E0
int sub_00000001406FA500(Object_1406FA500*);   // 0x00000001406FA500
void* sub_00000001406FA520(void*);   // 0x00000001406FA520
void* sub_00000001406FA540(void*);   // 0x00000001406FA540
int sub_00000001406FA680(void*);   // 0x00000001406FA680
void sub_00000001406FBB90(void*, void*);   // 0x00000001406FBB90
void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590

// 0x00000001406F2FB0
void sub_00000001406F2FB0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1406F2FB0_2 tLocal3;
    Object_1406F2FB0_1 tLocal2;
    Object_1406F2FB0 tLocal1;
    ((Object_1403D32B0_1*)(&tLocal1))->Object_1403D32B0_1::Object_1403D32B0_1(sub_0000000140357490(sub_0000000140350EC0(&tLocal2, c_str(sub_0000000140479B10(pArg1, &tLocal3)))), pArg3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_00000001403D9910(pArg2, Object_140350EC0(g_0000000145C7B1F8), &tLocal1, pArg3);
    unsigned char nLocal4 = (unsigned char)sub_00000001406463B0(pArg1);
    Object_1406F2FB0_3 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_0000000140350EC0(pLocal5, g_0000000145C7B208);
    sub_00000001404714D0(pArg2, (Object_140354240_1*)pLocal7, nLocal4, pArg3);
    void* pLocal8 = sub_00000001406F1D20();
    if (pLocal8)
    {
        void* pLocal9 = sub_00000001406FA3C0(pLocal8, sub_00000001406FA680(pArg1));
        Object_1406F2FB0_4 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_0000000140350EC0(pLocal10, pLocal9);
        Object_1406F2FB0_5 tLocal14;
        void* pLocal13 = &tLocal14;
        void* pLocal15 = sub_0000000140350EC0(pLocal13, g_0000000145C7B218);
        sub_00000001404E8E30(pArg2, (Object_140354240_1*)pLocal15, (Object_140354240_1*)pLocal12, pArg3);
    }
    unsigned char nLocal16 = (unsigned char)sub_00000001406463D0((Object_1406463D0*)pArg1);
    Object_1406F2FB0_6 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = sub_0000000140350EC0(pLocal17, g_0000000145C7B230);
    sub_00000001404714D0(pArg2, (Object_140354240_1*)pLocal19, nLocal16, pArg3);
    void* pLocal20 = g_0000000145C7B250;
    void* pLocal21 = sub_00000001406F21C0();
    void* pLocal22 = sub_00000001406FA4E0(pArg1);
    sub_00000001406F7010(pLocal22, pArg3, pLocal21, pArg2, pLocal20);
    void* pLocal23 = g_0000000145C7B268;
    void* pLocal24 = sub_00000001406F1F60();
    void* pLocal25 = sub_00000001406FA4C0((sub_00000001406FA4C0_Object*)pArg1);
    sub_00000001406F7270(pLocal25, pArg3, pLocal24, pArg2, pLocal23);
    if (sub_0000000140646130((Object_140646130*)pArg1))
    {
        Object_1406F2FB0_7 tLocal26;
        ((Object_1403D3440_1*)(&tLocal26))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal27 = sub_00000001406FA480(pArg1);
        Object_1406F2FB0_8 tLocal28;
        sub_00000001406FBB90(pLocal27, &tLocal28);
        Object_1406F2FB0_9 tLocal29;
        sub_0000000140646E50(pLocal27, &tLocal29);
        for (; sub_00000001404778A0(&tLocal28, &tLocal29); sub_0000000140478170(&tLocal28))
        {
            Object_1406F2FB0_10* pLocal30 = (Object_1406F2FB0_10*)sub_0000000140645BC0(&tLocal28);
            Object_1406F2FB0_12* pLocal31 = (Object_1406F2FB0_12*)sub_000000014095E590(3, pLocal30->n00);
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"
            if (BC_VERIFY_VALUE(pLocal31, "catDetails"))
            {
                Object_1406F2FB0_11 tLocal32;
                ((Object_1403D32B0_1*)(&tLocal32))->Object_1403D32B0_1::Object_1403D32B0_1(&pLocal31->n02, pArg3);
                sub_00000001403DE840((Object_1403DC950*)(&tLocal26), (Object_1403DEC20*)(&tLocal32), pArg3);
                sub_0000000140355DA0((Object_140355DA0*)(&tLocal32));
            }
        }
        sub_00000001403D9910(pArg2, Object_140350EC0(g_0000000145C7B288), &tLocal26, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal26));
    }
    if (sub_0000000140646180((Object_140646180*)pArg1))
    {
        Object_1406F2FB0_13 tLocal33;
        ((Object_1403D3440_1*)(&tLocal33))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal34 = sub_00000001406FA4A0(pArg1);
        Object_1406F2FB0_14 tLocal35;
        sub_0000000140560C10(pLocal34, &tLocal35);
        Object_1406F2FB0_15 tLocal36;
        sub_0000000140561350(pLocal34, &tLocal36);
        for (; sub_0000000140477760(&tLocal35, &tLocal36); sub_0000000140477EB0(&tLocal35))
        {
            Object_1406F2FB0_16* pLocal37 = (Object_1406F2FB0_16*)sub_000000014055E020(&tLocal35);
            unsigned char aLocal38[5];
            aLocal38[0] = (unsigned char)(pLocal37->n00 != 32 ? pLocal37->n00 : 0);
            aLocal38[1] = (unsigned char)(pLocal37->n01 != 32 ? pLocal37->n01 : 0);
            aLocal38[2] = (unsigned char)(pLocal37->n02 != 32 ? pLocal37->n02 : 0);
            aLocal38[3] = (unsigned char)(pLocal37->n03 != 32 ? pLocal37->n03 : 0);
            aLocal38[4] = 0;
            Object_1406F2FB0_17 tLocal39;
            ((Object_1403D32B0_1*)(&tLocal39))->Object_1403D32B0_1::Object_1403D32B0_1(aLocal38, pArg3);
            sub_00000001403DE840((Object_1403DC950*)(&tLocal33), (Object_1403DEC20*)(&tLocal39), pArg3);
            sub_0000000140355DA0((Object_140355DA0*)(&tLocal39));
        }
        sub_00000001403D9910(pArg2, Object_140350EC0(g_0000000145C7B2A8), &tLocal33, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal33));
    }
    if (sub_00000001406462C0((Object_1406462C0*)pArg1))
    {
        Object_1406F2FB0_18 tLocal40;
        ((Object_1403D3440_1*)(&tLocal40))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal41 = sub_00000001406FA520(pArg1);
        Object_1406F2FB0_19 tLocal42;
        sub_00000001406FBB90(pLocal41, &tLocal42);
        Object_1406F2FB0_20 tLocal43;
        sub_0000000140646E50(pLocal41, &tLocal43);
        for (; sub_00000001404778A0(&tLocal42, &tLocal43); sub_0000000140478170(&tLocal42))
        {
            Object_1406F2FB0_21* pLocal44 = (Object_1406F2FB0_21*)sub_0000000140645BC0(&tLocal42);
            Object_1406F2FB0_23* pLocal45 = (Object_1406F2FB0_23*)sub_000000014095E590(3, pLocal44->n00);
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"
            if (BC_VERIFY_VALUE(pLocal45, "catDetails"))
            {
                Object_1406F2FB0_22 tLocal46;
                ((Object_1403D32B0_1*)(&tLocal46))->Object_1403D32B0_1::Object_1403D32B0_1(&pLocal45->n02, pArg3);
                sub_00000001403DE840((Object_1403DC950*)(&tLocal40), (Object_1403DEC20*)(&tLocal46), pArg3);
                sub_0000000140355DA0((Object_140355DA0*)(&tLocal46));
            }
        }
        sub_00000001403D9910(pArg2, Object_140350EC0(g_0000000145C7B2C8), &tLocal40, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal40));
    }
    if (sub_0000000140646310((Object_140646310*)pArg1))
    {
        Object_1406F2FB0_24 tLocal47;
        ((Object_1403D3440_1*)(&tLocal47))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal48 = sub_00000001406FA540(pArg1);
        Object_1406F2FB0_25 tLocal49;
        sub_0000000140560C10(pLocal48, &tLocal49);
        Object_1406F2FB0_26 tLocal50;
        sub_0000000140561350(pLocal48, &tLocal50);
        for (; sub_0000000140477760(&tLocal49, &tLocal50); sub_0000000140477EB0(&tLocal49))
        {
            Object_1406F2FB0_27* pLocal51 = (Object_1406F2FB0_27*)sub_000000014055E020(&tLocal49);
            unsigned char aLocal52[5];
            aLocal52[0] = (unsigned char)(pLocal51->n00 != 32 ? pLocal51->n00 : 0);
            aLocal52[1] = (unsigned char)(pLocal51->n01 != 32 ? pLocal51->n01 : 0);
            aLocal52[2] = (unsigned char)(pLocal51->n02 != 32 ? pLocal51->n02 : 0);
            aLocal52[3] = (unsigned char)(pLocal51->n03 != 32 ? pLocal51->n03 : 0);
            aLocal52[4] = 0;
            Object_1406F2FB0_28 tLocal53;
            ((Object_1403D32B0_1*)(&tLocal53))->Object_1403D32B0_1::Object_1403D32B0_1(aLocal52, pArg3);
            sub_00000001403DE840((Object_1403DC950*)(&tLocal47), (Object_1403DEC20*)(&tLocal53), pArg3);
            sub_0000000140355DA0((Object_140355DA0*)(&tLocal53));
        }
        sub_00000001403D9910(pArg2, Object_140350EC0(g_0000000145C7B2E0), &tLocal47, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal47));
    }
    if (sub_00000001406463F0((sub_00000001406463F0_Object*)pArg1))
    {
        int nLocal54 = sub_00000001406FA500((Object_1406FA500*)pArg1);
        Object_1406F2FB0_29 tLocal56;
        void* pLocal55 = &tLocal56;
        void* pLocal57 = sub_0000000140350EC0(pLocal55, g_0000000145C7B2F8);
        sub_0000000140471370(pArg2, (Object_140354240_1*)pLocal57, nLocal54, pArg3);
    }
    sub_0000000140355DA0((Object_140355DA0*)(&tLocal1));
}
