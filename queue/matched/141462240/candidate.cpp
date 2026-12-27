// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Buffer;
struct D2ItemsTxt;
struct Object_141462240;
struct Object_141462240_1;
struct Object_141462240_2;
struct Object_141462240_3;
struct Object_141462240_4;
struct Object_141464470;
struct Object_141464470_1;
struct Object_1439BA750;
struct Object_141462240_4
{
    char _unk0x00[0x24];
    short n24;                              // 0x24
};
struct Object_141462240_3
{
    char _unk0x00[0x22];
    short n22;                              // 0x22
};
struct Object_141462240_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141462240_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_141462240
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_141464470
{
    char _unk0x00[0x330];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x137];
    unsigned char n468;                     // 0x468
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014087B7D0(void*, int);   // 0x000000014087B7D0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool sub_00000001414643C0(void*, void*);   // 0x00000001414643C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000141464470(Object_141464470*, Object_141464470_1*, void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000141464470
bool sub_0000000141467030(void*, void*);   // 0x0000000141467030
bool sub_0000000141467080(void*, void*);   // 0x0000000141467080
bool sub_00000001414670D0(void*, void*);   // 0x00000001414670D0
void* sub_0000000141467620(void*);   // 0x0000000141467620
void* sub_0000000141467640(void*);   // 0x0000000141467640
void* sub_0000000141467690(void*);   // 0x0000000141467690
void* sub_00000001414676D0(void*);   // 0x00000001414676D0
void* sub_0000000141469D70(void*, void*);   // 0x0000000141469D70
void* sub_0000000141469E80(void*, void*);   // 0x0000000141469E80
void* sub_0000000141469EC0(void*, void*);   // 0x0000000141469EC0
void* sub_000000014146A050(void*, void*);   // 0x000000014146A050
void* sub_000000014146A090(void*, void*);   // 0x000000014146A090
void* sub_000000014146A0D0(void*, void*);   // 0x000000014146A0D0
void* sub_000000014146A220(void*, void*, void*);   // 0x000000014146A220
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000142959740(void*, int, void*, ...);   // 0x0000000142959740
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000141462240
void sub_0000000141462240(Object_141464470* pArg1)
{
    unsigned char nLocal1 = sub_000000014036B020();
    void* pLocal2 = &pArg1->n468;
    void* pLocal3;
    sub_0000000141469EC0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014146A090(pLocal2, &pLocal4);
    for (; sub_0000000141467080(&pLocal3, &pLocal4); sub_00000001414676D0(&pLocal3))
    {
        Object_141462240* pLocal5 = (Object_141462240*)sub_0000000141467640(&pLocal3);
        int nLocal6 = pLocal5->n00;
        void* pLocal7 = &pLocal5->n08;
        D2ItemsTxt* pLocal8 = DataTables_GetItemsTxt(nLocal1, nLocal6);
        if (pLocal8)
        {
            if (sub_0000000140A40E20(nLocal1, nLocal6, 4))
            {
                void* pLocal9 = pLocal7;
                int nLocal10 = 2;
                int* pLocal11 = (int*)sub_0000000141469D70(pLocal9, &nLocal10);
                int nLocal12 = *pLocal11;
                void* pLocal13 = sub_0000000140F44550(pLocal8->wNameStr);
                Object_1439BA750* pLocal14;
                if (!bcIsStrNullOrEmpty((char*)pLocal13) && (pLocal14 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal14, pLocal13)) && sub_0000000142959740(pLocal13, 256, (void*)"%s: %u", pLocal13, nLocal12))
                    sub_0000000142959A60();
            }
            else if (!sub_00000001414643C0(pArg1, pLocal8))
            {
                void* pLocal15 = pLocal7;
                int nLocal16 = 2;
                int* pLocal17 = (int*)sub_0000000141469D70(pLocal15, &nLocal16);
                void* pLocal18 = sub_0000000140F44550(pLocal8->wNameStr);
                Object_1439BA750* pLocal19;
                if (!bcIsStrNullOrEmpty((char*)pLocal18) && (pLocal19 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal19, pLocal18)) && sub_0000000142959740(pLocal18, 256, (void*)"%s: %d", pLocal18, *pLocal17))
                    sub_0000000142959A60();
            }
            else
            {
                unsigned char nLocal20 = 0;
                unsigned char nLocal21 = 0;
                unsigned char nLocal22 = 0;
                bool bLocal23 = sub_0000000141464470(pArg1, (Object_141464470_1*)pLocal8, pLocal7, &nLocal20, &nLocal21, &nLocal22);
                if (bLocal23 && sub_00000001429596E0(sub_0000000140F44550(pLocal8->wNameStr), 32))
                {
                    for (int nLocal24 = 0; nLocal24 < 10; ++nLocal24)
                    {
                        int nLocal25 = nLocal24;
                        void* pLocal26 = pLocal7;
                        void* pLocal27;
                        void* pLocal28 = sub_000000014146A220(pLocal26, &pLocal27, &nLocal25);
                        void* pLocal29 = pLocal7;
                        void* pLocal30;
                        void* pLocal31 = sub_000000014146A0D0(pLocal29, &pLocal30);
                        if (sub_00000001414670D0(pLocal28, pLocal31))
                        {
                            void* pLocal32 = pLocal7;
                            Object_141462240_1* pLocal33 = (Object_141462240_1*)sub_0000000141469D70(pLocal32, &nLocal25);
                            Buffer tLocal34;
                            sub_000000014087B7D0(&tLocal34, nLocal25);
                            Object_1439BA750* pLocal35;
                            bool bLocal36 = nLocal20 || (pLocal35 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal35, c_str(&tLocal34)));
                            if (nLocal25 == 7 || nLocal25 == 5)
                            {
                                unsigned char nLocal37 = nLocal25 == 7 ? nLocal21 : nLocal22;
                                void* pLocal38;
                                void* pLocal39;
                                int nLocal40;
                                if ((bLocal36 || nLocal37) && (nLocal40 = pLocal33->n00, (pLocal39 = c_str(&tLocal34), (pLocal38 = c_str(&tLocal34), sub_0000000142959740(pLocal38, 32, (void*)"%s: %d", pLocal39, nLocal40)))))
                                {
                                    void* pLocal41 = &pLocal33->n08;
                                    void* pLocal42;
                                    sub_0000000141469E80(pLocal41, &pLocal42);
                                    void* pLocal43;
                                    sub_000000014146A050(pLocal41, &pLocal43);
                                    for (; sub_0000000141467030(&pLocal42, &pLocal43); sub_0000000141467690(&pLocal42))
                                    {
                                        Object_141462240_2* pLocal44 = (Object_141462240_2*)sub_0000000141467620(&pLocal42);
                                        int nLocal45 = pLocal44->n00;
                                        int nLocal46 = pLocal44->n04;
                                        void* pLocal47 = nLocal25 == 7 ? sub_0000000140F44550(((Object_141462240_3*)((void*)sub_000000014040F100(nLocal1, nLocal45)))->n22) : sub_0000000140F44550(((Object_141462240_4*)((void*)sub_000000014040F000(nLocal1, nLocal45)))->n24);
                                        Object_1439BA750* pLocal48;
                                        if ((bLocal36 || (pLocal48 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal48, pLocal47))) && sub_0000000142959740(pLocal47, 256, (void*)"%s: %d", pLocal47, nLocal46))
                                            sub_0000000142959A60();
                                    }
                                    sub_0000000142959A60();
                                }
                            }
                            else
                            {
                                void* pLocal49;
                                void* pLocal50;
                                int nLocal51;
                                if (bLocal36 && (nLocal51 = pLocal33->n00, (pLocal50 = c_str(&tLocal34), (pLocal49 = c_str(&tLocal34), sub_0000000142959740(pLocal49, 256, (void*)"%s: %d", pLocal50, nLocal51)))))
                                    sub_0000000142959A60();
                            }
                            FreeBuffer(tLocal34);
                        }
                    }
                    sub_0000000142959A60();
                }
            }
        }
    }
}
