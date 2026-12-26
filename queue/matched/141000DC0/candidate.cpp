// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14100CC80;
struct Object_142EF65C0;
struct Object_142EF6690;
struct Object_142EF6AD0_1;
struct Object_142EF6F00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Object_141000DC0;
struct Object_141000DC0_1;
struct Object_141000DC0_2;
struct Object_141000DC0_3;
struct Object_141000DC0_4;
struct Object_141000DC0_5;
struct Object_141000DC0_6;
struct Object_141000DC0_7;
struct Object_141000DC0_7;
struct Object_141000DC0_9;
struct Object_141000DC0_9;
struct Object_141000DC0_11;
struct Object_141000DC0_12;
struct Object_141000DC0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_141000DC0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(push, 1)
struct Object_141000DC0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
    void* p0C;                          // 0x0C
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
};
#pragma pack(pop)
struct Object_141000DC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141000DC0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141000DC0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141000DC0_6
{
    int _unk0x00[3];
};
struct Object_141000DC0_7
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_141000DC0_9
{
    Object_141000DC0_9() = default;
    Object_141000DC0_9(int, int, int);
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_141000DC0_11
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_141000DC0_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern int g_00000001499557F0;   // 0x00000001499557F0
extern int g_000000014A8ECFF0;   // 0x000000014A8ECFF0
extern int g_000000014A8ECFF4;   // 0x000000014A8ECFF4
extern char g_000000014A96B5B0[];   // 0x000000014A96B5B0
extern void* g_000000014A96B730;   // 0x000000014A96B730
extern void* g_000000014A96B790[];   // 0x000000014A96B790
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
Object_141000DC0_7 sub_0000000141007F50(int, unsigned char);   // 0x0000000141007F50
// iblis: differs it hands back a struct
Object_141000DC0_9 sub_0000000141008790(void*, int);   // 0x0000000141008790
// iblis: differs it hands back a struct
void sub_00000001410088F0(unsigned char);   // 0x00000001410088F0
int sub_0000000141009990(int);   // 0x0000000141009990
float sub_0000000141009A20(int);   // 0x0000000141009A20
void* sub_000000014100CC80(Object_14100CC80*, int, int, void*, unsigned char);   // 0x000000014100CC80
Object_141000DC0_6 sub_00000001411352F0(int, int, int);   // 0x00000001411352F0
// iblis: differs it hands back a struct
void* sub_0000000141430B20(void*, void*, unsigned char);   // 0x0000000141430B20
void sub_0000000142EF65C0(Object_142EF65C0*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6AD0(Object_142EF6AD0_1*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F00(Object_142EF6F00*, int*);   // 0x0000000142EF6F00
int sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30
int sub_0000000143EACE90(Object_143EACE90*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0

// 0x0000000141000DC0
int sub_0000000141000DC0(Object_141000DC0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    Object_141000DC0_11* pLocal1 = (Object_141000DC0_11*)sub_000000014100CC80((Object_14100CC80*)pArg1, nArg2, nArg3, pArg7, 0);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_0000000143EACDD0((Object_143EACDD0*)pArg1->p50);
    int nLocal3 = sub_0000000143EACE30((Object_143EACE30*)pArg1->p50);
    int nLocal4 = sub_0000000143EACE90((Object_143EACE90*)pArg1->p50);
    int nLocal5 = sub_0000000143EACEF0(pArg1->p50);
    float fLocal6 = 0.0f;
    float fLocal7 = 1.0f;
    float fLocal8 = 0.0f;
    float fLocal9 = 1.0f;
    Object_141000DC0_1 tLocal10;
    tLocal10.f00 = fLocal6;
    tLocal10.f04 = fLocal9;
    void* pLocal11 = sub_0000000141430B20(pLocal1, (void*)(*(long long*)((char*)&tLocal10 + 0)), 0);
    Object_141000DC0_2 aLocal12[4];
    aLocal12[0].p0C = pLocal11;
    Object_141000DC0_3 tLocal13;
    tLocal13.f00 = fLocal6;
    tLocal13.f04 = fLocal8;
    void* pLocal14 = sub_0000000141430B20(pLocal1, (void*)(*(long long*)((char*)&tLocal13 + 0)), 0);
    aLocal12[1].p0C = pLocal14;
    Object_141000DC0_4 tLocal15;
    tLocal15.f00 = fLocal7;
    tLocal15.f04 = fLocal9;
    void* pLocal16 = sub_0000000141430B20(pLocal1, (void*)(*(long long*)((char*)&tLocal15 + 0)), 0);
    aLocal12[2].p0C = pLocal16;
    Object_141000DC0_5 tLocal17;
    tLocal17.f00 = fLocal7;
    tLocal17.f04 = fLocal8;
    void* pLocal18 = sub_0000000141430B20(pLocal1, (void*)(*(long long*)((char*)&tLocal17 + 0)), 0);
    aLocal12[3].p0C = pLocal18;
    int nLocal19 = nLocal2 << 11;
    int nLocal20 = nLocal3 << 12;
    int nLocal21 = nLocal4 << 11;
    int nLocal22 = nLocal5 << 12;
    nArg2 += nLocal21 + nLocal22;
    nArg3 += -nLocal21 + nLocal22;
    *(Object_141000DC0_6*)(&aLocal12[0]) = sub_00000001411352F0(nArg2, nArg3, 0);
    *(Object_141000DC0_6*)(&aLocal12[1]) = sub_00000001411352F0(nArg2 - nLocal20, nArg3 - nLocal20, 0);
    *(Object_141000DC0_6*)(&aLocal12[2]) = sub_00000001411352F0(nArg2 + nLocal19, nArg3 - nLocal19, 0);
    *(Object_141000DC0_6*)(&aLocal12[3]) = sub_00000001411352F0(nArg2 + nLocal19 - nLocal20, nArg3 - nLocal19 - nLocal20, 0);
    switch (nArg6)
    {
    case 1:
    {
        int nLocal23 = 0;
        for (; nLocal23 < 4; ++nLocal23)
        {
            aLocal12[nLocal23].f00 -= (float)(g_000000014A8ECFF0 / 4);
        }
        break;
    }
    case 2:
    {
        int nLocal24 = 0;
        for (; nLocal24 < 4; ++nLocal24)
        {
            aLocal12[nLocal24].f00 += (float)(g_000000014A8ECFF0 / 4);
        }
    }
    }
    int nLocal25 = 0;
    int nLocal26 = g_000000014A8ECFF0;
    int nLocal27 = 0;
    int nLocal28 = g_000000014A8ECFF4 - g_00000001499557F0;
    if (((aLocal12[0].f00 >= (float)nLocal25 && aLocal12[0].f00 < (float)nLocal26 && aLocal12[0].f04 >= (float)nLocal27 && aLocal12[0].f04 < (float)nLocal28) || (aLocal12[1].f00 >= (float)nLocal25 && aLocal12[1].f00 < (float)nLocal26 && aLocal12[1].f04 >= (float)nLocal27 && aLocal12[1].f04 < (float)nLocal28) || (aLocal12[2].f00 >= (float)nLocal25 && aLocal12[2].f00 < (float)nLocal26 && aLocal12[2].f04 >= (float)nLocal27 && aLocal12[2].f04 < (float)nLocal28) || (aLocal12[3].f00 >= (float)nLocal25 && aLocal12[3].f00 < (float)nLocal26 && aLocal12[3].f04 >= (float)nLocal27 && aLocal12[3].f04 < (float)nLocal28)) && sub_0000000140FFCA80())
    {
        int nLocal29 = sub_0000000141009990(nArg5);
        float fLocal30 = sub_0000000141009A20(nArg5);
        Object_141000DC0_7 tLocal31 = sub_0000000141007F50(nArg4, 255);
        tLocal31.f0C = fLocal30;
        int nLocal32 = 0;
        for (; (unsigned long long)(long long)nLocal32 < 4; ++nLocal32)
        {
            *(Object_141000DC0_7*)(&aLocal12[nLocal32].n14) = tLocal31;
        }
        void* pLocal33 = sub_0000000140FFCEB0();
        Object_141000DC0_9 tLocal34;
        tLocal34 = sub_0000000141008790(aLocal12, 144);
        sub_0000000142EF65C0((Object_142EF65C0*)pLocal33, (void*)((long long*)g_000000014A96B5B0)[nLocal29]);
        sub_0000000142EF6AD0((Object_142EF6AD0_1*)pLocal33, 0, (void*)((long long*)g_000000014A96B790)[0], tLocal34.p00, tLocal34.n10, tLocal34.n14);
        sub_0000000142EF6690((Object_142EF6690*)pLocal33, 3, g_000000014A96B730);
        sub_0000000142EF6690((Object_142EF6690*)pLocal33, 2, pLocal1->p30);
        sub_00000001410088F0(0);
        Object_141000DC0_12 tLocal35;
        tLocal35.n0C = 0;
        tLocal35.n04 = 1;
        tLocal35.n00 = 4;
        tLocal35.n08 = 0;
        sub_0000000142EF6F00((Object_142EF6F00*)pLocal33, (int*)(&tLocal35));
    }
    return 1;
}
