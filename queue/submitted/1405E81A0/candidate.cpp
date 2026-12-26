// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Buffer;
struct Element_1405EE280;
struct Element_1405EE2F0;
struct Element_1405EE3B0;
struct LootFilterString;
struct Object_140391BE0;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140520030;
struct Object_140520080_1;
struct Object_1405E9840;
struct Object_1405E9990_1;
struct Object_1409FC010_1;
struct UNIT;
struct Object_1405E81A0;
struct Object_1405E81A0_1;
struct Object_1405E81A0_2;
struct Object_1405E81A0_2;
struct Object_1405E81A0_2;
struct Object_1405E81A0_5;
struct Object_1405E81A0_6;
struct Object_1405E81A0_7;
struct Object_1405E81A0_8;
struct Object_1405E81A0_9;
struct Object_1405E81A0_10;
#pragma pack(push, 1)
struct alignas(8) Object_1405E81A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    double f18;                         // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34[3];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* p50;                          // 0x50
    int _unk0x58[2];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    unsigned char n7C;                  // 0x7C
    unsigned char _unk0x7D;
    unsigned short _unk0x7E;
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
};
#pragma pack(pop)
struct Object_1405E81A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xBFF];
    int nC0C;                           // 0xC0C
    char _unk0xC10[0x8];
    int nC18;                           // 0xC18
    int nC1C;                           // 0xC1C
    unsigned char nC20;                 // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                 // 0xCB0
    char _unk0xCB1[0x1AF];
    unsigned char nE60;                 // 0xE60
    char _unk0xE61[0xAAF];
    int n1910;                          // 0x1910
};
struct Object_1405E81A0_2
{
    long long _unk0x00[2];
};
struct Object_1405E81A0_5
{
    long long _unk0x00[5];
};
struct Object_1405E81A0_6
{
    long long _unk0x00[5];
};
struct Object_1405E81A0_7
{
    long long _unk0x00[5];
};
struct Object_1405E81A0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405E81A0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1405E81A0_10
{
    void* p00;                          // 0x00
};

struct Array_1405EE3B0
{
    Element_1405EE3B0& operator[](unsigned long long);   // 0x00000001405EE3B0
    void* _unk0x00[1];
};
struct Array_1405EE2F0
{
    Element_1405EE2F0& operator[](unsigned long long);   // 0x00000001405EE2F0
    void* _unk0x00[1];
};
struct Array_1405EE280
{
    Element_1405EE280& operator[](unsigned long long);   // 0x00000001405EE280
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
float cosf(float);   // 0x00000001403961C0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_0000000140520030(Object_140520030*, unsigned int);   // 0x0000000140520030
int sub_0000000140520080(Object_140520080_1*, unsigned int);   // 0x0000000140520080
void sub_0000000140520120(void*, void*, void*, unsigned char);   // 0x0000000140520120
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_1405E81A0_2 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
void* sub_0000000140534D20(void*, void*);   // 0x0000000140534D20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
float sub_00000001405E97A0(void*, int, void*);   // 0x00000001405E97A0
float sub_00000001405E9840(void*, int, Object_1405E9840*);   // 0x00000001405E9840
float sub_00000001405E9990(Object_1405E9990_1*, void*, void*, int, int);   // 0x00000001405E9990
void sub_00000001405EA540(void*, UNIT*, void*, int, int, float*, float*);   // 0x00000001405EA540
void sub_00000001405EB530(float, unsigned char*, unsigned char*, unsigned char*);   // 0x00000001405EB530
float sub_00000001405EF130(float);   // 0x00000001405EF130
int sub_00000001409A2420(UNIT*, int, int, int);   // 0x00000001409A2420
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void sub_00000001409FC010(void*, Object_1409FC010_1*);   // 0x00000001409FC010
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void sub_0000000141002820(void*, unsigned char, unsigned char);   // 0x0000000141002820
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000141002A20(void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000141002A20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

struct Vec2_1405E81A0
{
    float x;
    float y;
};
struct IVec2_1405E81A0
{
    int x;
    int y;
};
struct Rect_1405E81A0
{
    int l;
    int t;
    int r;
    int b;
};

// 0x00000001405E81A0
void sub_00000001405E81A0(Object_1405E81A0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014051D4C0();
    void* origin;
    void* facing;
    IVec2_1405E81A0 org;
    if (!UnitGetType((UNIT*)pArg2))
    {
        unsigned int nLocal2 = sub_000000014039CF70((UNIT*)pArg2);
        sub_0000000140391BE0((UNIT*)pArg2, (Object_140391BE0*)(&origin));
        sub_00000001409FC010(pArg2, (Object_1409FC010_1*)(&facing));
        sub_0000000140520120(pLocal1, origin, &org, 1);
        int nLocal4 = 8;
        if (pArg1->n00)
        {
            nLocal4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 0x68E);
        }
        void* pLocal5 = &pArg1->nE60;
        void* pLocal6 = &((Array_1405EE3B0*)pLocal5)->operator[]((long long)nLocal4);
        int nLocal7 = pArg1->n08;
        float fLocal8 = sub_00000001405E9840(pArg1, nLocal7, (Object_1405E9840*)pLocal6);
        void* pLocal9 = &pArg1->nE60;
        void* pLocal10 = &((Array_1405EE3B0*)pLocal9)->operator[]((long long)nLocal4);
        int nLocal11 = pArg1->n08;
        float fLocal12 = sub_00000001405E97A0(pArg1, nLocal11, pLocal10);
        float fLocal13 = sub_00000001405EF130(fLocal12);
        if (pArg1->n04 == 4 || pArg1->n04 == 5)
        {
            float fLocal14 = pArg1->n04 == 5 ? 0.00100000005f : 0.00499999989f;
            bool nLocal15 = 0;
            float fLocal16 = 0.0f;
            for (; 1.0f >= fLocal16; fLocal16 += fLocal14)
            {
                float step;
                if (pArg1->n04 == 5)
                {
                    step = sub_000000014057FE60(0.0981747732f, 0.0043633231f, cosf(fLocal16));
                }
                else
                {
                    step = sub_000000014057FE60(0.196349546f, 0.00872664619f, cosf(fLocal16));
                }
                Object_1405E81A0_2 tLocal18;
                void* spot;
                void* pLocal20;
                float fLocal24;
                unsigned char nLocal27;
                unsigned char nLocal26;
                unsigned char nLocal25;
                void* pLocal28;
                if (nLocal15)
                {
                    float fLocal17 = -fLocal13;
                    for (; fLocal13 >= fLocal17; fLocal17 += step)
                    {
                        tLocal18 = sub_0000000140534BF0((void*)"", fLocal17);
                        void* pLocal19 = sub_0000000140534D20(&tLocal18, &facing);
                        pLocal20 = pLocal19;
                        void* pLocal21 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal20), fLocal8);
                        void* pLocal22 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal21), fLocal16);
                        void* pLocal23 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal22));
                        spot = pLocal23;
                        fLocal24 = sub_00000001405E9990((Object_1405E9990_1*)pArg1, pArg2, &spot, pArg1->n08, nLocal4);
                        if (fLocal24 >= 0.0f)
                        {
                            sub_00000001405EB530(fLocal24, &nLocal25, &nLocal26, &nLocal27);
                            sub_0000000140520120(pLocal1, spot, &pLocal28, 1);
                            sub_0000000141002A20(&pLocal28, 1, nLocal25, nLocal26, nLocal27, (unsigned char)(int)(fLocal24 / 2.0f * 255.0f));
                        }
                    }
                }
                else
                {
                    if (1.0f >= fLocal16)
                    {
                        float fLocal29 = fLocal13;
                        for (; fLocal29 >= -fLocal13; fLocal29 -= step)
                        {
                            tLocal18 = sub_0000000140534BF0((void*)"", fLocal29);
                            void* pLocal30 = sub_0000000140534D20(&tLocal18, &facing);
                            pLocal20 = pLocal30;
                            void* pLocal31 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal20), fLocal8);
                            void* pLocal32 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal31), fLocal16);
                            void* pLocal33 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal32));
                            spot = pLocal33;
                            fLocal24 = sub_00000001405E9990((Object_1405E9990_1*)pArg1, pArg2, &spot, pArg1->n08, nLocal4);
                            if (fLocal24 >= 0.0f)
                            {
                                sub_00000001405EB530(fLocal24, &nLocal25, &nLocal26, &nLocal27);
                                sub_0000000140520120(pLocal1, spot, &pLocal28, 1);
                                sub_0000000141002A20(&pLocal28, 1, nLocal25, nLocal26, nLocal27, (unsigned char)(int)(fLocal24 / 2.0f * 255.0f));
                            }
                        }
                    }
                }
                nLocal15 = !nLocal15;
            }
        }
        else
        {
            if (pArg1->n04 == 3)
            {
                void* pLocal34 = sub_000000014040E7A0((Object_14040E7A0_1*)(&facing), fLocal8);
                void* mark;
                IVec2_1405E81A0 scr;
                mark = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal34));
                sub_0000000140520120(pLocal1, mark, &scr, 1);
                sub_0000000141002FA0(org.x, org.y, scr.x, scr.y, 255, 255);
                Object_1405E81A0_2 tLocal35 = sub_0000000140534BF0((void*)"", fLocal13);
                void* pLocal36 = sub_0000000140534D20(&tLocal35, &facing);
                void* pLocal37 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal36), fLocal8);
                void* pLocal38 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal37));
                mark = pLocal38;
                sub_0000000140520120(pLocal1, mark, &scr, 1);
                sub_0000000141002FA0(org.x, org.y, scr.x, scr.y, 128, 255);
                tLocal35 = sub_0000000140534BF0((void*)"", -fLocal13);
                void* pLocal39 = sub_0000000140534D20(&tLocal35, &facing);
                pLocal36 = pLocal39;
                void* pLocal40 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal36), fLocal8);
                void* pLocal41 = sub_000000014040E800((Object_14040E800_1*)(&origin), (Object_14040E800_2*)(&pLocal40));
                mark = pLocal41;
                sub_0000000140520120(pLocal1, mark, &scr, 1);
                sub_0000000141002FA0(org.x, org.y, scr.x, scr.y, 128, 255);
            }
        }
        Object_1405E81A0_5 tLocal42;
        InlineString16(&tLocal42);
        switch (pArg1->n04)
        {
        case 0:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"None");
            break;
        case 1:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Docking");
            break;
        case 2:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Predictive");
            break;
        case 3:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Low Detail");
            break;
        case 4:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Medium Detail");
            break;
        case 5:
            sub_0000000140387B90((LootFilterString*)(&tLocal42), (void*)"Heavy Detail");
        }
        sub_00000001416D4C10(40, 30, (void*)"Targeting Debug Mode : %s", c_str(&tLocal42));
        if (pArg1->n04 >= 3)
        {
            Object_1405E81A0_6 tLocal43;
            InlineString16(&tLocal43);
            switch (pArg1->n08)
            {
            case 0:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Players");
                break;
            case 1:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Monsters");
                break;
            case 2:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Objects");
                break;
            case 3:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Items");
                break;
            case 4:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"RoomTile");
                break;
            case 5:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"NPC");
                break;
            case 6:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Corpse");
                break;
            case 7:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Pet");
                break;
            case 8:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Ally");
                break;
            default:
                sub_0000000140387B90((LootFilterString*)(&tLocal43), (void*)"Unset");
            }
            Object_1405E81A0_7 tLocal44;
            InlineString16(&tLocal44);
            if (pArg1->n00)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal44), (void*)"Class");
            }
            else
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal44), (void*)"Default");
            }
            void* pLocal45 = c_str(&tLocal43);
            void* pLocal46 = c_str(&tLocal44);
            sub_00000001416D4C10(40, 50, (void*)"Target Group %s - %s", pLocal46, pLocal45);
            FreeBuffer(*(Buffer*)(&tLocal44));
            FreeBuffer(*(Buffer*)(&tLocal43));
        }
        void* pLocal47 = &pArg1->nC20;
        int nLocal48 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal47)->operator[](1))->n04;
        void* pLocal49 = &pArg1->nC20;
        int nLocal50 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal49)->operator[](1))->n00;
        void* target;
        target = sub_000000014039C750(nLocal50, nLocal48);
        if (pArg1->n04 == 1 && target)
        {
            void* unit;
            unit = target;
            if (unit)
            {
                unsigned char nLocal51 = sub_00000001416D3C10(255, 0, 0);
                int nLocal52 = 0;
                if (!sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)unit, 0, &nLocal52))
                {
                    int nLocal53 = sub_00000001409A2640((UNIT*)pArg2, (UNIT*)unit);
                    if (nLocal53 < nLocal52 + pArg1->n1910)
                    {
                        nLocal51 = sub_00000001416D3C10(255, 255, 0);
                    }
                }
                else
                {
                    nLocal51 = sub_00000001416D3C10(0, 255, 0);
                }
                int nLocal54 = -(nLocal52 + pArg1->n1910);
                for (; nLocal54 <= nLocal52 + pArg1->n1910; ++nLocal54)
                {
                    int nLocal55 = -(nLocal52 + pArg1->n1910);
                    for (; nLocal55 <= nLocal52 + pArg1->n1910; ++nLocal55)
                    {
                        Vec2_1405E81A0 pos;
                        int dist;
                        *(void**)&pos = origin;
                        pos.x = pos.x + (float)nLocal54;
                        pos.y = pos.y + (float)nLocal55;
                        dist = sub_00000001409A2420((UNIT*)pArg2, (int)(pos.x), (int)(pos.y), GetCachedSizeX((UNIT*)unit));
                        if (dist > nLocal52 && dist < nLocal52 + pArg1->n1910)
                        {
                            IVec2_1405E81A0 cell;
                            Rect_1405E81A0 r2;
                            sub_0000000140520120(pLocal1, *(void**)&pos, &cell, 1);
                            r2.l = cell.x - 4;
                            r2.r = cell.x + 4;
                            r2.t = cell.y - 4;
                            r2.b = cell.y + 4;
                            sub_0000000141002B60(r2.l, r2.t, r2.r, r2.b, nLocal51, 0, 1);
                        }
                    }
                }
            }
        }
        if (pArg1->n04 == 2 && target)
        {
            void* pLocal57 = target;
            if (pLocal57)
            {
                unsigned char nLocal58 = 0;
                unsigned char nLocal59 = sub_00000001416D3C10(255, 255, 0);
                Vec2_1405E81A0 aim;
                int shape;
                shape = 5;
                if (sub_0000000140520030((Object_140520030*)pLocal1, nLocal2) != -1)
                {
                    pArg1->nC18 = sub_0000000140520030((Object_140520030*)pLocal1, nLocal2);
                    pArg1->nC1C = sub_0000000140520080((Object_140520080_1*)pLocal1, nLocal2);
                }
                if (sub_0000000140520030((Object_140520030*)pLocal1, nLocal2) == -1 && pArg1->nC18 != -1)
                {
                    sub_00000001405EA540(pArg1, (UNIT*)pArg2, pLocal57, pArg1->nC18, pArg1->nC1C, (float*)(&aim.x), (float*)(&aim.y));
                    nLocal58 = 1;
                    shape = 1;
                }
                else
                {
                    if (sub_0000000140520030((Object_140520030*)pLocal1, nLocal2) != -1)
                    {
                        int nLocal60 = sub_0000000140520080((Object_140520080_1*)pLocal1, nLocal2);
                        int nLocal61 = sub_0000000140520030((Object_140520030*)pLocal1, nLocal2);
                        sub_00000001405EA540(pArg1, (UNIT*)pArg2, pLocal57, nLocal61, nLocal60, (float*)(&aim.x), (float*)(&aim.y));
                        nLocal58 = 1;
                        shape = 1;
                    }
                }
                if (nLocal58)
                {
                    IVec2_1405E81A0 at;
                    sub_0000000140520120(pLocal1, *(void**)&aim, &at, 1);
                    Rect_1405E81A0 r1 = {};
                    r1.l = at.x - 16;
                    r1.r = at.x + 16;
                    r1.t = at.y - 8;
                    r1.b = at.y + 8;
                    sub_0000000141002B60(r1.l, r1.t, r1.r, r1.b, nLocal59, shape, 1);
                }
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal42));
    }
    if (pArg1->n04 != 1 && pArg1->n04 != 2)
    {
        int nLocal62 = 0;
        for (; nLocal62 < pArg1->nC0C; ++nLocal62)
        {
            void* pLocal63 = &pArg1->n0C;
            void* pLocal64;
            sub_0000000140520120(pLocal1, ((Object_1405E81A0_10*)&((Array_1405EE280*)pLocal63)->operator[]((long long)nLocal62))->p00, &pLocal64, 1);
            sub_0000000141002820(&pLocal64, 2, 128);
        }
        int nLocal65 = 0;
        for (; nLocal65 < 12; ++nLocal65)
        {
            void* pLocal66 = &pArg1->nCB0;
            int nLocal67 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal66)->operator[]((long long)nLocal65))->n04;
            void* pLocal68 = &pArg1->nCB0;
            int nLocal69 = ((Object_1405E81A0_8*)&((Array_1405EE2F0*)pLocal68)->operator[]((long long)nLocal65))->n00;
            void* pLocal70 = sub_000000014039C750(nLocal69, nLocal67);
            if (pLocal70)
            {
                sub_00000001416D4C10(300, 50, (void*)"Class target selected");
                void* pLocal71;
                sub_0000000140391BE0((UNIT*)pLocal70, (Object_140391BE0*)(&pLocal71));
                IVec2_1405E81A0 tgt;
                Rect_1405E81A0 r3;
                sub_0000000140520120(pLocal1, pLocal71, &tgt, 1);
                r3.l = tgt.x - 16;
                r3.r = tgt.x + 16;
                r3.t = tgt.y - 8;
                r3.b = tgt.y + 8;
                sub_0000000141002B60(r3.l, r3.t, r3.r, r3.b, sub_00000001416D3C10(255, 0, 0), 0, 1);
            }
        }
    }
    pArg1->nC0C = 0;
}
