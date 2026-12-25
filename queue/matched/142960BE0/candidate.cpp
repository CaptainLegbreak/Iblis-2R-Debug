// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429609A0;
struct Object_142960AC0;
struct Object_142960AC0_1;
struct Object_142960B50;
struct Object_142960B50_1;
struct Object_142973790;
struct Object_142974490;
struct Object_14298B0F0;
struct Object_14298B320;
struct Object_14298C530;
struct Object_14298C6D0;
struct Object_14298CAE0;
struct Object_14298D6F0;
struct Object_14298DB50;
struct Object_14298DF30;
struct Object_1429A19C0_1;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_142960BE0;
struct Object_142960BE0_1;
struct Object_142960BE0_2;
struct Object_142960BE0_3;
struct Object_142960BE0_4;
struct Object_142960BE0_5;
struct Object_142960BE0_6;
struct Object_142960BE0_7;
struct Object_142960BE0_8;
struct Object_142960BE0_9;
struct Object_142960BE0_10;
struct Object_142960BE0_11;
struct Object_142960BE0_12;
struct Object_142960BE0
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    char _unk0x34[0x10];
    float f44;                          // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0xC];
    int n58;                            // 0x58
    char _unk0x5C[0x5];
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    char _unk0x63[0x1];
    unsigned short n64;                 // 0x64
    char _unk0x66[0x2];
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
};
struct Object_142960BE0_1
{
    char _unk0x00[0x130];
    float f130;                         // 0x130
    char _unk0x134[0x28C];
    float f3C0;                         // 0x3C0
    char _unk0x3C4[0x11A4];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x4F];
    float f15B8;                        // 0x15B8
    char _unk0x15BC[0x44C];
    int n1A08;                          // 0x1A08
    char _unk0x1A0C[0x74];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x2C];
    int n1AB4;                          // 0x1AB4
    char _unk0x1AB8[0xC];
    float f1AC4;                        // 0x1AC4
    char _unk0x1AC8[0x4D4];
    unsigned char n1F9C;                // 0x1F9C
};
struct Object_142960BE0_2
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x10];
    void* pE8;                          // 0xE8
    char _unk0xF0[0x1C0];
    void* p2B0;                         // 0x2B0
};
struct Object_142960BE0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142960BE0_4
{
    void* _unk0x00[2];
};
struct Object_142960BE0_5
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_142960BE0_6
{
    void* _unk0x00[4];
};
struct Object_142960BE0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142960BE0_8
{
    void* _unk0x00[2];
};
struct Object_142960BE0_9
{
    void* p00;                          // 0x00
};
struct Object_142960BE0_10
{
    long long _unk0x00[1];
};
struct Object_142960BE0_11
{
    Object_142960BE0_11() = default; Object_142960BE0_11(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142960BE0_12
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_00000001429609A0(Object_1429609A0*, int);   // 0x00000001429609A0
// iblis: differs the caller takes 8 bytes
void sub_0000000142960AC0(Object_142960AC0*, Object_142960AC0_1*);   // 0x0000000142960AC0
void sub_0000000142960B50(Object_142960B50*, Object_142960B50_1*, int);   // 0x0000000142960B50
void* sub_0000000142961830(Object_1403D4670*, void*, unsigned char);   // 0x0000000142961830
void sub_0000000142961960(Object_14298CAE0*, Object_14298C6D0*, int, int);   // 0x0000000142961960
bool sub_0000000142961CF0(void*, void*, int, void*, void*, int, int, unsigned char);   // 0x0000000142961CF0
bool sub_00000001429649A0(void*, int, void*, void*, int);   // 0x00000001429649A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142973790(Object_142973790*);   // 0x0000000142973790
int sub_0000000142974490(Object_142974490*, void*);   // 0x0000000142974490
void* sub_000000014298B0F0(Object_14298B0F0*);   // 0x000000014298B0F0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298B320(Object_14298B320*);   // 0x000000014298B320
void* sub_000000014298C530(Object_14298C530*, void*);   // 0x000000014298C530
void* sub_000000014298D6F0(Object_14298D6F0*);   // 0x000000014298D6F0
int sub_000000014298DB50(Object_14298DB50*, unsigned long long);   // 0x000000014298DB50
void sub_000000014298DF30(Object_14298DF30*, void*);   // 0x000000014298DF30
int sub_000000014298EA10(int*);   // 0x000000014298EA10
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
void sub_0000000142999320(void**, void**, unsigned char);   // 0x0000000142999320
void sub_00000001429993C0();   // 0x00000001429993C0
bool sub_0000000142999650(int);   // 0x0000000142999650
void sub_0000000142999D50();   // 0x0000000142999D50
bool sub_000000014299B120(int, unsigned char);   // 0x000000014299B120
unsigned char sub_000000014299B220(int);   // 0x000000014299B220
bool sub_000000014299B5B0(int, float);   // 0x000000014299B5B0
void sub_000000014299D920(void*, void*, void*);   // 0x000000014299D920
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001429A19C0(Object_1429A19C0_1*, void*);   // 0x00000001429A19C0
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530
extern "C" unsigned long long strlen(const char*);

// 0x0000000142960BE0
bool sub_0000000142960BE0(Object_142960BE0* pArg1, void* pArg2, Object_142960BE0_3* pArg3, int nArg4)
{
    if (pArg1->n61)
    {
        sub_0000000142973790((Object_142973790*)pArg1);
    }
    Object_142960BE0_1* pLocal1 = (Object_142960BE0_1*)GImGui_00000001434F0E50;
    Object_142960BE0_2* pLocal2 = (Object_142960BE0_2*)pLocal1->p1A80;
    if (pLocal2->n83)
    {
        return false;
    }
    Object_142960BE0_12* pLocal3 = (Object_142960BE0_12*)(&pLocal1->n1568);
    int nLocal4 = sub_0000000142974490((Object_142974490*)pArg1, pArg2);
    do
    {
    } while (false);
    if (pArg3 && !pArg3->n00)
    {
        sub_00000001429A54E0(24, 1);
        Object_142960BE0_4 tLocal5;
        sub_00000001429A4B20((Object_1429A4B20_1*)sub_000000014298B320((Object_14298B320*)(&tLocal5)), nLocal4, 0);
        sub_00000001429A5570();
        return false;
    }
    if (nArg4 & 0x100000)
    {
        pArg3 = 0;
    }
    else
    {
        if (!pArg3)
        {
            nArg4 |= 0x100000;
        }
    }
    Object_142960BE0_5 tLocal6;
    sub_0000000142961830((Object_1403D4670*)(&tLocal6), pArg2, pArg3 ? true : false);
    Object_142960BE0_7* pLocal7 = (Object_142960BE0_7*)sub_00000001429609A0((Object_1429609A0*)pArg1, nLocal4);
    unsigned char nLocal8 = 0;
    if (!pLocal7)
    {
        void* pLocal9 = pArg1;
        Object_142960BE0_6 tLocal10;
        sub_000000014298DF30((Object_14298DF30*)pLocal9, sub_000000014298B0F0((Object_14298B0F0*)(&tLocal10)));
        pLocal7 = (Object_142960BE0_7*)sub_000000014298D6F0((Object_14298D6F0*)(&pArg1->n00));
        pLocal7->n00 = nLocal4;
        pLocal7->f18 = tLocal6.f00;
        nLocal8 = 1;
    }
    void* pLocal11 = pArg1;
    pArg1->n64 = (unsigned short)sub_000000014298DB50((Object_14298DB50*)pLocal11, (unsigned long long)pLocal7);
    pLocal7->f1C = tLocal6.f00;
    unsigned char nLocal12 = pArg1->n24 + 1 < pLocal1->n1A08 ? true : false;
    unsigned char nLocal13 = pArg1->n58 & 0x200000 ? true : false;
    unsigned char nLocal14 = pLocal7->n08 + 1 < pLocal1->n1A08 ? true : false;
    pLocal7->n08 = pLocal1->n1A08;
    pLocal7->n04 = nArg4;
    pLocal7->n10 = sub_000000014298EA10((int*)(&pArg1->n70));
    void* pLocal15 = &pArg1->n70;
    sub_000000014299D920(pLocal15, pArg2, (char*)pArg2 + strlen((const char*)pArg2) + 1);
    if (!nLocal14 && !(pArg1->n58 & 1))
    {
        pLocal7->f14 = pArg1->f44;
        pArg1->f44 += pLocal7->f18 + pLocal1->f15B8;
    }
    if (nLocal14 && pArg1->n58 & 2 && !pArg1->n18 && (!nLocal12 || !pArg1->n14))
    {
        pArg1->n18 = nLocal4;
    }
    if (nArg4 & 2 && pArg1->n14 != nLocal4)
    {
        pArg1->n18 = nLocal4;
    }
    bool nLocal16 = pArg1->n1C == nLocal4;
    if (nLocal16)
    {
        pArg1->n62 = 1;
    }
    if (!nLocal16 && !pArg1->n14 && nLocal12 && pArg1->n00 == 1 && !(pArg1->n58 & 2))
    {
        nLocal16 = 1;
    }
    if (nLocal14 && (!nLocal12 || nLocal8))
    {
        sub_00000001429A54E0(24, 1);
        Object_142960BE0_8 tLocal17;
        sub_00000001429A4B20((Object_1429A4B20_1*)sub_000000014298B320((Object_14298B320*)(&tLocal17)), nLocal4, 0);
        sub_00000001429A5570();
        return (bool)nLocal16;
    }
    if (pArg1->n14 == nLocal4)
    {
        pLocal7->n0C = pLocal1->n1A08;
    }
    void* pLocal18 = pLocal2->pD0;
    tLocal6.f00 = pLocal7->f18;
    void* pLocal19;
    void* pLocal20;
    *(Object_142960BE0_10*)&pLocal2->pD0 = *(Object_142960BE0_10*)&((Object_142960BE0_9*)sub_000000014295E650(&pLocal19, (Object_14295E650*)(&pArg1->f28), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal20), (float)(int)(pLocal7->f14 - pArg1->f48), 0.0f)))->p00;
    void* pLocal21 = pLocal2->pD0;
    Object_142960BE0_11 tLocal22;
    void* pLocal23;
    sub_000000014298B1B0(&tLocal22, &pLocal21, sub_000000014295E650(&pLocal23, (Object_14295E650*)(&pLocal21), (Object_14295E650_1*)(&tLocal6)));
    bool nLocal24 = pArg1->f28 > tLocal22.f00 || tLocal22.f08 > pArg1->f30;
    if (nLocal24)
    {
        void* pLocal26;
        void* pLocal25 = sub_00000001403D4670((Object_1403D4670*)(&pLocal26), pArg1->f30, tLocal22.f0C);
        void* pLocal29;
        void* pLocal28 = sub_00000001403D4670((Object_1403D4670*)(&pLocal29), sub_000000014295ECB0(tLocal22.f00, pArg1->f28), (tLocal22.f04 - 1.0f));
        sub_0000000142999320((void**)pLocal28, (void**)pLocal25, 1);
    }
    void* pLocal30 = pLocal2->pE8;
    float fLocal31 = pLocal3->f3C;
    void* pLocal33;
    void* pLocal32 = sub_000000014298C530((Object_14298C530*)(&tLocal22), &pLocal33);
    sub_00000001429A4890((Object_1429A4890_1*)pLocal32, fLocal31);
    pLocal2->pE8 = pLocal30;
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal22), nLocal4, 0))
    {
        if (nLocal24)
        {
            sub_00000001429993C0();
        }
        pLocal2->pD0 = pLocal18;
        return (bool)nLocal16;
    }
    int nLocal34 = 258;
    if (pLocal1->n1F9C)
    {
        nLocal34 |= 64;
    }
    unsigned char nLocal36;
    unsigned char nLocal37;
    unsigned char nLocal35 = (unsigned char)sub_00000001429649A0(&tLocal22, nLocal4, &nLocal36, &nLocal37, nLocal34);
    if (nLocal35)
    {
        pArg1->n18 = nLocal4;
    }
    nLocal36 = (unsigned char)(nLocal36 | pLocal1->n1AB4 == nLocal4);
    if (!nLocal37)
    {
        sub_0000000142999D50();
    }
    if (nLocal37 && !nLocal14 && sub_000000014299B5B0(0, -1.0f) && !pLocal1->n1F9C && pArg1->n58 & 1)
    {
        if (0.0f > pLocal1->f3C0 && tLocal22.f00 > pLocal1->f130)
        {
            if (pArg1->n58 & 1)
            {
                sub_0000000142960B50((Object_142960B50*)pArg1, (Object_142960B50_1*)pLocal7, -1);
            }
        }
        else
        {
            if (pLocal1->f3C0 > 0.0f && pLocal1->f130 > tLocal22.f08 && pArg1->n58 & 1)
            {
                sub_0000000142960B50((Object_142960B50*)pArg1, (Object_142960B50_1*)pLocal7, 1);
            }
        }
    }
    void* pLocal38 = pLocal2->p2B0;
    int nLocal39 = sub_0000000142996220(!nLocal37 && !nLocal36 ? (nLocal16 ? (nLocal13 ? 35 : 37) : (nLocal13 ? 33 : 36)) : 34, 1.0f);
    sub_0000000142961960((Object_14298CAE0*)pLocal38, (Object_14298C6D0*)(&tLocal22), nArg4, nLocal39);
    sub_00000001429A9200(&tLocal22, nLocal4, 1);
    unsigned char nLocal40 = (unsigned char)sub_0000000142999650(8);
    if (nLocal40 && (sub_000000014299B120(1, 0) || sub_000000014299B220(1)))
    {
        pArg1->n18 = nLocal4;
    }
    if (pArg1->n58 & 8)
    {
        nArg4 |= 4;
    }
    int nLocal41 = pArg3 ? sub_00000001429A19C0((Object_1429A19C0_1*)pLocal2, (void*)((unsigned long long)(unsigned int)nLocal4 + 1)) : 0;
    unsigned char nLocal42 = (unsigned char)sub_0000000142961CF0(pLocal38, &tLocal22, nArg4, pArg1->p68, pArg2, nLocal4, nLocal41, (unsigned char)nLocal16);
    if (nLocal42 && pArg3)
    {
        pArg3->n00 = 0;
        sub_0000000142960AC0((Object_142960AC0*)pArg1, (Object_142960AC0_1*)pLocal7);
    }
    if (nLocal24)
    {
        sub_00000001429993C0();
    }
    pLocal2->pD0 = pLocal18;
    if (pLocal1->n1AB4 == nLocal4 && !nLocal37 && pLocal1->f1AC4 > 0.5f && sub_0000000142999650(0) && !(pArg1->n58 & 32) && !(pLocal7->n04 & 16))
    {
        sub_0000000142997730((void*)"%.*s", (int)(long long)((char*)sub_00000001429A9530((char*)pArg2, 0) - (char*)pArg2), pArg2);
    }
    return (bool)nLocal16;
}
