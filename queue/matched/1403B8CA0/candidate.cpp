// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Buffer;
struct D2DynamicPathStrc;
struct Object_14033A3B0;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1403C1520_1;
struct Object_1403C15A0;
struct sub_00000001403BB7C0_State;
struct sub_000000014068CC60_Object;
struct sub_00000001419E4690_Variable;
struct Object_1403B8CA0;
struct Object_1403B8CA0_1;
struct Object_1403B8CA0_2;
struct Object_1403B8CA0_3;
struct Object_1403B8CA0_4;
struct Object_1403B8CA0_5;
struct Object_1403B8CA0_6;
struct Object_1403B8CA0_7;
struct Object_1403B8CA0_8;
struct Object_1403B8CA0_9;
struct Object_1403B8CA0_10;
struct Object_1403B8CA0_11;
struct Object_1403B8CA0
{
    void* _unk0x00[3];
};
struct Object_1403B8CA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB3];
    int nBC;                            // 0xBC
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    int nE8;                            // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x27];
    int n118;                           // 0x118
    char _unk0x11C[0x1464];
    int n1580;                          // 0x1580
    unsigned char n1584;                // 0x1584
    unsigned char n1585;                // 0x1585
    char _unk0x1586[0x6];
    unsigned char n158C;                // 0x158C
    char _unk0x158D[0xF];
    unsigned char n159C;                // 0x159C
};
struct Object_1403B8CA0_2
{
    int n00;                            // 0x00
};
struct Object_1403B8CA0_3
{
    void* _unk0x00[6];
};
struct Object_1403B8CA0_4
{
    void* _unk0x00[32];
};
struct Object_1403B8CA0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1403B8CA0_6
{
    int n00;                            // 0x00
};
struct Object_1403B8CA0_7
{
    int n00;                            // 0x00
};
struct Object_1403B8CA0_8
{
    long long _unk0x00[64];
};
struct Object_1403B8CA0_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1403B8CA0_10
{
    void* _unk0x00[2];
};
struct Object_1403B8CA0_11
{
    float f00;                          // 0x00
};

extern char g_0000000145BD9110[];   // 0x0000000145BD9110
extern void* g_0000000149D30570;   // 0x0000000149D30570
extern sub_00000001419E4690_Variable* g_0000000149D32DA8;   // 0x0000000149D32DA8
extern void* g_0000000149D32DB0;   // 0x0000000149D32DB0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_00000001403B97D0();   // 0x00000001403B97D0
int sub_00000001403B9820();   // 0x00000001403B9820
void* sub_00000001403B98B0();   // 0x00000001403B98B0
void sub_00000001403B9A80(Object_1403B8CA0_10, int, int);   // 0x00000001403B9A80
// iblis: differs a struct is passed by value
void sub_00000001403BE030(void*, void*);   // 0x00000001403BE030
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001403BE6F0(void*, void*);   // 0x00000001403BE6F0
void sub_00000001403BFC10(void*);   // 0x00000001403BFC10
void* sub_00000001403C0260(void*, void*);   // 0x00000001403C0260
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void sub_00000001403C1480(Object_1403C15A0*, int, int);   // 0x00000001403C1480
void sub_00000001403C1520(Object_1403C1520_1*, int, int);   // 0x00000001403C1520
int sub_00000001403C15A0(Object_1403C15A0*);   // 0x00000001403C15A0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
// iblis: differs written as a plain call: the types here have no operator
void* sub_00000001403C45D0(void*);   // 0x00000001403C45D0
float sub_000000014068CC60(sub_000000014068CC60_Object*);   // 0x000000014068CC60
void sub_0000000141002D00(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002D00
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void* sub_00000001416D2440(void*, unsigned long long, int, void*);   // 0x00000001416D2440
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
int sub_0000000143701630();   // 0x0000000143701630
extern "C" unsigned long long strlen(const char*);
extern "C" float roundf(float);

// 0x00000001403B8CA0
void ConsoleUpdateAndDraw()
{
    Object_1403B8CA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BD9110, 1);
    Object_1403B8CA0_1* pLocal2 = (Object_1403B8CA0_1*)sub_00000001403C13A0();
    if (!pLocal2->n00 || !sub_00000001419E3D30(g_0000000149D32DB0))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    pLocal2->nBC = (int)sub_000000014068CC60((sub_000000014068CC60_Object*)(&pLocal2->nC0));
    if (!pLocal2->nBC)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal3 = 0;
    int nLocal4 = 129;
    int nLocal5 = 20;
    int nLocal6 = 200;
    int nLocal7 = 150;
    int nLocal8 = 255;
    int nLocal9 = 125;
    int nLocal10 = 13;
    int nLocal11 = 0;
    int nLocal12 = sub_00000001419E3D10((D2DynamicPathStrc*)g_0000000149D30570);
    int nLocal13 = ((Object_1403B8CA0_2*)sub_0000000140352A80(&nLocal12, &nLocal11, &nLocal10))->n00;
    int nLocal14 = sub_00000001416D0C20(nLocal13);
    int nLocal16;
    void* pLocal15;
    sub_00000001403BE030(&pLocal15, sub_00000001403BE6F0(&nLocal16, &nLocal14));
    int nLocal17 = sub_00000001416D2C70(0);
    int nLocal18 = nLocal17 << 1;
    int nLocal19 = 0;
    int nLocal20 = sub_00000001419E3D10((D2DynamicPathStrc*)g_0000000149D32DA8);
    pLocal2->nE8 = nLocal17 + ((Object_1403B8CA0_2*)sub_0000000140352A80(&nLocal20, &nLocal19, &nLocal18))->n00;
    int nLocal21 = pLocal2->nE8;
    void* pLocal22 = sub_00000001403B98B0();
    int nLocal23 = *(int*)((char*)&pLocal22 + 0);
    sub_0000000141002D00(0, 0, nLocal23, pLocal2->nBC, 0, 129);
    sub_0000000141002D00(0, pLocal2->nBC - nLocal21, nLocal23, pLocal2->nBC, 0, 129);
    int nLocal24 = 5;
    int nLocal25 = pLocal2->nBC - nLocal21;
    void* pLocal26 = (void*)"> ";
    int nLocal27 = (int)strlen((const char*)pLocal26);
    Object_1403B8CA0_3 tLocal28;
    unsigned char nLocal29;
    String_143E5C680(&tLocal28, pLocal26, (unsigned long long)Allocator_143E5C680(&nLocal29));
    sub_00000001403C2910(&tLocal28, &pLocal2->nF0);
    Object_1403B8CA0_4 tLocal30;
    sub_00000001403BE0C0(&tLocal30, c_str(&tLocal28));
    int nLocal31 = nLocal24 + sub_0000000140382210((unsigned long long)(sub_00000001416D2440(&tLocal30, (long long)(pLocal2->n118 + nLocal27), 1, 0)));
    int nLocal32 = 4;
    if ((unsigned int)sub_0000000143701630() / 500 & 1)
    {
        sub_0000000141002D00(nLocal31, nLocal25, nLocal31 + 4, nLocal25 + nLocal21, 20, 200);
    }
    else
    {
        sub_0000000141002D00(nLocal31, nLocal25, nLocal31 + 4, nLocal25 + nLocal21, 20, 150);
    }
    sub_00000001416D2880(&tLocal30, nLocal24, nLocal25 + nLocal21, 0, 0, 5);
    Object_1403B8CA0_5* pLocal33 = (Object_1403B8CA0_5*)(&pLocal2->n118);
    if (pLocal33->n04 != pLocal33->n08)
    {
        int nLocal34 = nLocal24 + sub_0000000140382210((unsigned long long)(sub_00000001416D2440(&tLocal30, (long long)(pLocal33->n04 + nLocal27), 1, 0)));
        int nLocal35 = nLocal24 + sub_0000000140382210((unsigned long long)(sub_00000001416D2440(&tLocal30, (long long)(pLocal33->n08 + nLocal27), 1, 0)));
        sub_0000000141002D00(nLocal34 < nLocal35 ? nLocal34 : nLocal35, nLocal25, nLocal34 > nLocal35 ? nLocal34 : nLocal35, nLocal25 + nLocal21, 255, 125);
    }
    int nLocal36 = sub_00000001403B97D0();
    nLocal25 -= nLocal21;
    int nLocal37 = (int)(long long)((char*)sub_00000001403C45D0(&pLocal2->n08) - 1) - pLocal2->n1580;
    int nLocal38 = (int)(long long)((char*)sub_00000001403C45D0(&pLocal2->n08) - 1);
    int nLocal39 = sub_00000001403B9820();
    int nLocal40 = nLocal37 - ((Object_1403B8CA0_6*)sub_00000001403BE3A0(&nLocal39, &nLocal38))->n00;
    int nLocal41 = 0;
    nLocal40 = ((Object_1403B8CA0_7*)sub_00000001403BE2E0(&nLocal40, &nLocal41))->n00;
    int nLocal42 = nLocal37;
    for (; nLocal42 >= nLocal40; --nLocal42)
    {
        void* pLocal43 = &pLocal2->n08;
        Object_1403B8CA0_9* pLocal44 = (Object_1403B8CA0_9*)sub_00000001403C0260(pLocal43, (void*)(long long)nLocal42);
        Object_1403B8CA0_8 tLocal45;
        sub_00000001403BE0F0(&tLocal45, c_str(&pLocal44->n00));
        sub_00000001416D2880(&tLocal45, nLocal24, nLocal25 + nLocal21, pLocal44->n28, 0, 5);
        nLocal25 -= nLocal21;
        if (nLocal25 + nLocal21 < 0)
        {
            break;
        }
    }
    int nLocal46 = (int)(long long)sub_00000001403C45D0(&pLocal2->n08);
    pLocal2->n1584 = sub_00000001403B9820() && sub_00000001403C45D0(&pLocal2->n08) && sub_00000001403B9820() < nLocal46 ? 1 : 0;
    if (pLocal2->n1584)
    {
        int nLocal47 = nLocal36;
        int nLocal48 = 15;
        void* pLocal49 = &pLocal2->n158C;
        sub_00000001403C1480((Object_1403C15A0*)pLocal49, nLocal23 - nLocal48, 0);
        void* pLocal50 = &pLocal2->n158C;
        sub_00000001403C1520((Object_1403C1520_1*)pLocal50, nLocal48, nLocal36);
        sub_00000001403B9A80(*(Object_1403B8CA0_10*)(&pLocal2->n158C), 20, 150);
        float fLocal51 = 0.100000001f;
        float fLocal52 = (float)sub_00000001403B9820() / (float)nLocal46;
        float fLocal53 = ((Object_1403B8CA0_11*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal52), (Object_1403BE340*)(&fLocal51)))->f00;
        int nLocal54 = 0;
        int nLocal55 = (int)roundf(fLocal53 * (float)nLocal47);
        int nLocal56 = ((Object_1403B8CA0_2*)sub_0000000140352A80(&nLocal55, &nLocal54, &nLocal47))->n00;
        int nLocal57 = nLocal47 - nLocal56;
        auto xTmp50 = (float)pLocal2->n1580 / ((float)nLocal46 - (float)sub_00000001403B9820());
        int nLocal58 = nLocal36 - (int)roundf(xTmp50 * (float)nLocal57);
        void* pLocal59 = &pLocal2->n159C;
        sub_00000001403C1480((Object_1403C15A0*)pLocal59, nLocal23 - nLocal48, nLocal58 - nLocal56);
        void* pLocal60 = &pLocal2->n159C;
        sub_00000001403C1520((Object_1403C1520_1*)pLocal60, sub_00000001403C15A0((Object_1403C15A0*)(&pLocal2->n158C)), nLocal56);
        int nLocal61 = pLocal2->n1585 ? 255 : 200;
        sub_00000001403B9A80(*(Object_1403B8CA0_10*)(&pLocal2->n159C), 20, nLocal61);
    }
    FreeBuffer(*(Buffer*)(&tLocal28));
    sub_00000001403BFC10(&pLocal15);
    sub_000000014033AAB0(&tLocal1);
}
