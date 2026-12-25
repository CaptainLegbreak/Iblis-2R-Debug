// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    FT_Err_Ok = 0,
};
struct Object_1416D87F0;
struct Object_1416D87F0_1;
struct Object_1416D87F0_10;
struct Object_1416D87F0_11;
struct Object_1416D87F0_2;
struct Object_1416D87F0_3;
struct Object_1416D87F0_4;
struct Object_1416D87F0_5;
struct Object_1416D87F0_6;
struct Object_1416D87F0_7;
struct Object_1416D87F0_8;
struct Object_1416D87F0_9;
struct Object_1416DBF40;
struct Object_1416DC6D0;
struct Object_1416DCA60;
struct Object_1416DD450;
struct Object_1416E0C20;
struct Object_1416E1150;
struct Object_1416E1570_2;
struct Object_1416E1EE0;
struct Object_1416E2330_1;
struct Object_1416E2330_4;
struct Object_1416E6B70_1;
struct Object_1416D87F0_11
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1416D87F0_10
{
    void* _unk0x00[6];
};
struct Object_1416D87F0_9
{
    char _unk0x00[0x10];
};
struct Object_1416D87F0_8
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1416D87F0_7
{
    char _unk0x00[0x10];
    Object_1416D87F0_6* p10;                // 0x10
};
struct Object_1416D87F0_6
{
    char _unk0x00[0x80];
    Object_1416D87F0_8* p80;                // 0x80
};
struct Object_1416D87F0_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1416D87F0_4
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_1416D87F0_3
{
    char _unk0x00[0x2630];
    int n2630;                              // 0x2630
    int n2634;                              // 0x2634
};
struct Object_1416D87F0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1416D87F0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1416D87F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    Object_1416D87F0_9 t08;                 // 0x08
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
};
struct Object_1416DD450
{
    void* _unk0x00[9];
};
struct Object_1416E2330_1
{
    void* _unk0x00[8];
};
struct Object_1416E1570_2
{
    void* _unk0x00[10];
};
struct Object_1416E1EE0
{
    void* _unk0x00[10];
};
struct Object_1416E1150
{
    void* _unk0x00[12];
};

extern char g_000000014AC59B30[];   // 0x000000014AC59B30
int sub_00000001416D7860(int);   // 0x00000001416D7860
void* sub_00000001416D78D0(int, float);   // 0x00000001416D78D0
void* sub_00000001416D7910(int);   // 0x00000001416D7910
void sub_00000001416DB1A0(int*, void*);   // 0x00000001416DB1A0
void sub_00000001416DB1E0(void*, void*);   // 0x00000001416DB1E0
void sub_00000001416DB220(void*, void*);   // 0x00000001416DB220
int sub_00000001416DBF40(Object_1416DBF40*);   // 0x00000001416DBF40
void* sub_00000001416DC6D0(Object_1416DC6D0*);   // 0x00000001416DC6D0
void* sub_00000001416DCA60(Object_1416DCA60*, void*, void*);   // 0x00000001416DCA60
void* sub_00000001416DD450(Object_1416DD450*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416DD450
void* sub_00000001416DD550(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416DD550
void* sub_00000001416DD630(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416DD630
void* sub_00000001416DD6F0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416DD6F0
void* sub_00000001416DD840(void*, void*);   // 0x00000001416DD840
void* sub_00000001416DD870(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416DD870
void* sub_00000001416DD9B0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001416DD9B0
void* sub_00000001416DF1A0(void*, int);   // 0x00000001416DF1A0
void* sub_00000001416DFCC0(void*, void*);   // 0x00000001416DFCC0
int sub_00000001416E0C20(Object_1416E0C20*, unsigned char, unsigned long long*, unsigned long long*);   // 0x00000001416E0C20
int sub_00000001416E1150(Object_1416E1150*);   // 0x00000001416E1150
void sub_00000001416E1570(Object_1416E1570_2*, unsigned char);   // 0x00000001416E1570
bool sub_00000001416E1EE0(Object_1416E1EE0*, int*, void**);   // 0x00000001416E1EE0
int sub_00000001416E2330(Object_1416E2330_1*, void*, int, unsigned char, Object_1416E2330_4*);   // 0x00000001416E2330
void sub_00000001416E2CC0(int*, void*, void*);   // 0x00000001416E2CC0
void sub_00000001416E2D10(int*, int*);   // 0x00000001416E2D10
void* sub_00000001416E60E0(void*);   // 0x00000001416E60E0
void* sub_00000001416E6100(void*);   // 0x00000001416E6100
void* sub_00000001416E6B70(Object_1416E6B70_1*);   // 0x00000001416E6B70
void* sub_00000001416EA790(void*);   // 0x00000001416EA790
int sub_00000001431F9DC0(void*, unsigned int, unsigned int);   // 0x00000001431F9DC0
int sub_0000000143AB1370(int);   // 0x0000000143AB1370

// 0x00000001416D87F0
unsigned char sub_00000001416D87F0(long long nArg1, Object_1416D87F0* pArg2, Object_1416D87F0_3* pArg3, float fArg4, Object_1416D87F0_1* pArg5, int nArg6)
{
    unsigned char nLocal1 = 0;
    unsigned long long nLocal2 = strlen((const char*)nArg1);
    int nLocal3;
    sub_00000001416DF1A0(&nLocal3, 0x811C9DC5);
    sub_00000001416E2CC0(&nLocal3, (void*)nArg1, (void*)nLocal2);
    sub_00000001416E2CC0(&nLocal3, pArg2, (void*)160);
    sub_00000001416DB1E0(&nLocal3, &fArg4);
    sub_00000001416DB1A0(&nLocal3, &pArg5->n00);
    sub_00000001416DB1A0(&nLocal3, &pArg5->n04);
    sub_00000001416DB220(&nLocal3, &nArg6);
    int nLocal4;
    sub_00000001416E2D10(&nLocal3, &nLocal4);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_00000001416DD840(&pLocal5, &nLocal4);
    void* pLocal7 = pLocal6;
    void* pLocal8 = sub_00000001416E6B70((Object_1416E6B70_1*)g_000000014AC59B30);
    Object_1416DCA60* pLocal9 = (Object_1416DCA60*)sub_00000001416E60E0(g_000000014AC59B30);
    Object_1416D87F0_2* pLocal10 = (Object_1416D87F0_2*)sub_00000001416DCA60(pLocal9, pLocal8, pLocal7);
    if ((void*)pLocal10 != (void*)sub_00000001416E6B70((Object_1416E6B70_1*)g_000000014AC59B30))
    {
        pLocal10->n04 = 0;
        sub_00000001416DFCC0(pArg3, &pLocal10->n08);
        return nLocal1;
    }
    Object_1416D87F0_4* pLocal11 = (Object_1416D87F0_4*)(&pArg2->n38);
    Object_1416D87F0_5* pLocal12 = (Object_1416D87F0_5*)(&pArg2->n30);
    void* pLocal13 = &pArg2->n50;
    int nLocal14 = sub_00000001416D7860(pArg5->n00);
    float fLocal15 = pLocal12->f00;
    Object_1416D87F0_6* pLocal16 = ((Object_1416D87F0_7*)sub_00000001416D7910(nArg6))->p10;
    int nLocal17 = (int)sub_00000001416D78D0(pArg2->n04, fArg4);
    int result = sub_00000001431F9DC0(pLocal16, nLocal17, nLocal17);
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(result == FT_Err_Ok);
    int nLocal18 = (int)((float)pLocal16->p80->n2C * pLocal12->f04);
    long long nLocal19 = pLocal11->n04;
    long long nLocal20 = nArg1;
    unsigned long long nLocal21 = nLocal2;
    int nLocal22 = 0;
    int nLocal23 = 0;
    Object_1416D87F0_9 tLocal24;
    tLocal24 = pArg2->t08;
    unsigned char nLocal25 = 1;
    pArg3->n2630 = 0;
    pArg3->n2634 = 0;
    int nLocal26 = 0;
    Object_1416E1570_2 tLocal27;
    sub_00000001416DD630(&tLocal27, &pArg3, &pArg2, &nLocal14, &nLocal22, pLocal11, &nLocal26, &nLocal23, &nLocal18, &nLocal25);
    Object_1416D87F0_10 tLocal28;
    sub_00000001416DD6F0(&tLocal28, &tLocal24, pLocal13, &nLocal22, &nLocal23, &pLocal16, &pArg3);
    Object_1416E2330_1 tLocal29;
    sub_00000001416DD9B0(&tLocal29, &pLocal16, &nLocal1, &fLocal15, &nArg6, &nLocal17, &fArg4, &tLocal28, pLocal11);
    Object_1416DD450 tLocal30;
    sub_00000001416DD450(&tLocal30, &nLocal20, &nArg1, &nLocal21, pLocal11, &tLocal24, &nLocal22, &tLocal29, &nLocal14, &nLocal19);
    Object_1416E1EE0 tLocal31;
    sub_00000001416DD870(&tLocal31, &nLocal22, &nLocal19, &nLocal20, &nLocal21, &nLocal25, &tLocal29, &tLocal30, &nLocal14, pLocal11);
    Object_1416E1150 tLocal32;
    sub_00000001416DD550(&tLocal32, pLocal11, &nLocal22, &nLocal19, &nLocal20, &nLocal21, &nLocal25, &tLocal31, &tLocal30, &tLocal29, &nLocal23, &nLocal18);
    int nLocal33 = 0;
    nLocal26 = sub_00000001416E1150(&tLocal32);
    long long nLocal34 = nLocal19;
    while (nLocal33 != 3)
    {
        long long nLocal35 = nLocal34;
        nLocal34 = nLocal19;
        bool bLocal36 = sub_00000001416E1EE0(&tLocal31, &nLocal33, (void**)(&nLocal34));
        if (nLocal25)
        {
            if (bLocal36)
            {
                sub_00000001416E0C20((Object_1416E0C20*)(&tLocal30), 1, nullptr, nullptr);
                nLocal25 = 0;
            }
            else
            {
                unsigned long long nLocal37 = nArg1 + nLocal35;
                unsigned long long nLocal38 = nArg1 + nLocal34;
                long long nLocal39 = 0;
                while (nLocal37 < nLocal38)
                {
                    sub_00000001416DBF40((Object_1416DBF40*)(&nLocal37));
                    ++nLocal39;
                }
                long long nLocal40 = 0;
                while (nLocal38 < nArg1 + nLocal2)
                {
                    sub_00000001416DBF40((Object_1416DBF40*)(&nLocal38));
                    ++nLocal40;
                }
                if ((unsigned long long)nLocal39 > 2 && (unsigned long long)nLocal40 >= 2)
                {
                    long long nLocal41 = nArg1 + nLocal34;
                    sub_00000001416DBF40((Object_1416DBF40*)(&nLocal41));
                    long long nLocal42 = nLocal41;
                    unsigned int nLocal43 = sub_00000001416DBF40((Object_1416DBF40*)(&nLocal41));
                    if (sub_0000000143AB1370(nLocal43) || nLocal43 == 0x22C5 || nLocal43 == 0x2026 || nLocal43 == 0x2014 || nLocal43 == 0x2013 || nLocal43 == 0xFF5E || nLocal43 == 0xFF61 || nLocal43 == 0xFF64 || nLocal43 >= 0xFF01 && nLocal43 <= 0xFF0E || nLocal43 >= 0xFF1A && nLocal43 <= 0xFF1F || nLocal43 >= 0x3001 && nLocal43 <= 0x303F)
                        nLocal34 -= nLocal41 - nLocal42;
                }
                sub_00000001416E0C20((Object_1416E0C20*)(&tLocal30), 1, (unsigned long long*)(&nLocal34), nullptr);
                nLocal33 = 0;
                sub_00000001416E1570(&tLocal27, 1);
            }
        }
        else if (bLocal36)
        {
            int nLocal44 = sub_00000001416E2330(&tLocal29, (void*)nLocal19, 32, 1, nullptr);
            int nLocal45 = nLocal22;
            nLocal22 = nLocal45 + nLocal44;
            sub_00000001416E0C20((Object_1416E0C20*)(&tLocal30), 1, nullptr, nullptr);
            nLocal25 = 0;
        }
        else
        {
            sub_00000001416E1570(&tLocal27, 1);
            nLocal33 = 0;
        }
        if (nLocal33 == 3 || nLocal33 == 1)
        {
            sub_00000001416E1570(&tLocal27, 0);
            nLocal26 = sub_00000001416E1150(&tLocal32);
        }
    }
    if ((unsigned long long)sub_00000001416EA790(g_000000014AC59B30) < (unsigned long long)sub_00000001416E6100(g_000000014AC59B30) && !nLocal1)
    {
        Object_1416D87F0_11* pLocal46 = (Object_1416D87F0_11*)sub_00000001416DC6D0((Object_1416DC6D0*)g_000000014AC59B30);
        pLocal46->n00 = nLocal4;
        pLocal46->n04 = 0;
        sub_00000001416DFCC0(&pLocal46->n08, pArg3);
    }
    return nLocal1;
}
