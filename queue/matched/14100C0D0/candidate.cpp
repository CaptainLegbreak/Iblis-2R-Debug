// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF65C0;
struct Object_142EF6690;
struct Object_142EF6AD0_1;
struct Object_142EF6F00;
struct Object_14100C0D0;
struct Object_14100C0D0_1;
struct Object_14100C0D0_2;
struct Object_14100C0D0_3;
struct Object_14100C0D0_4;
struct Object_14100C0D0_5;
struct Object_14100C0D0_4;
struct Object_14100C0D0_7;
struct Object_14100C0D0_8;
struct Object_14100C0D0_9;
struct Object_14100C0D0_9;
struct Object_14100C0D0_11;
struct Object_14100C0D0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14100C0D0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14100C0D0_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned int n48;                   // 0x48
    unsigned int n4C;                   // 0x4C
    unsigned int n50;                   // 0x50
};
struct Object_14100C0D0_7
{
    float f00;                          // 0x00
    char _unk0x04[0x20];
};
struct Object_14100C0D0_3
{
    Object_14100C0D0_7 a00[1];
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0xF];
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    float f7C;                          // 0x7C
};
struct Object_14100C0D0_4
{
    long long _unk0x00[2];
};
struct Object_14100C0D0_5
{
    long long _unk0x00[2];
};
struct Object_14100C0D0_8
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14100C0D0_9
{
    Object_14100C0D0_9() = default;
    Object_14100C0D0_9(int, int, int);
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14100C0D0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_000000014A96B590[];   // 0x000000014A96B590
extern char g_000000014A96B5B0[];   // 0x000000014A96B5B0
extern void* g_000000014A96B790[];   // 0x000000014A96B790
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
Object_14100C0D0_9 sub_0000000141008790(void*, int);   // 0x0000000141008790
// iblis: differs it hands back a struct
void* sub_0000000141430B20(void*, void*, unsigned char);   // 0x0000000141430B20
void sub_0000000142EF65C0(Object_142EF65C0*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6AD0(Object_142EF6AD0_1*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F00(Object_142EF6F00*, int*);   // 0x0000000142EF6F00

// 0x000000014100C0D0
void sub_000000014100C0D0(void* pArg1, Object_14100C0D0_8* pArg2, void* pArg3, float fArg4, float fArg5, float fArg6, float fArg7, Object_14100C0D0_2* pArg8)
{
    Object_14100C0D0 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = 0.0f;
    Object_14100C0D0_1 tLocal2;
    tLocal2.f00 = 1.0f;
    tLocal2.f04 = 1.0f;
    if (pArg8->n50)
    {
        fArg4 -= (float)pArg8->n50;
        fArg5 += (float)pArg8->n50;
        fArg6 += (float)(pArg8->n50 << 1);
        fArg7 += (float)(pArg8->n50 << 1);
    }
    float fLocal3 = fArg5;
    float fLocal4 = fArg5 - fArg7;
    if (pArg8->n4C || pArg8->n48)
    {
        fLocal3 -= (float)pArg8->n48;
        fLocal4 = fLocal3 - (float)pArg8->n4C;
        tLocal2.f04 = 1.0f - (float)pArg8->n48 / fArg7;
        tLocal1.f04 = 1.0f - (float)(pArg8->n48 + pArg8->n4C) / fArg7;
    }
    if (pArg2)
    {
        void* pLocal5 = sub_0000000141430B20(pArg2, (void*)(*(long long*)((char*)&tLocal1 + 0)), 0);
        *(long long*)((char*)&tLocal1 + 0) = (long long)pLocal5;
        void* pLocal6 = sub_0000000141430B20(pArg2, (void*)(*(long long*)((char*)&tLocal2 + 0)), 0);
        *(long long*)((char*)&tLocal2 + 0) = (long long)pLocal6;
    }
    Object_14100C0D0_3 tLocal7;
    *(float*)&*(int*)((char*)&tLocal7 + 0) = fArg4;
    *(float*)&*(int*)((char*)&tLocal7 + 4) = fLocal3;
    *(float*)&*(int*)((char*)&tLocal7 + 8) = 0.5f;
    *(float*)&*(int*)((char*)&tLocal7 + 12) = tLocal1.f00;
    *(float*)&*(int*)((char*)&tLocal7 + 16) = tLocal2.f04;
    *(Object_14100C0D0_4*)((char*)&tLocal7 + 20) = *(Object_14100C0D0_4*)(&((Object_14100C0D0_5*)pArg8)[0]);
    tLocal7.f24 = fArg4;
    tLocal7.f28 = fLocal4;
    tLocal7.f2C = 0.5f;
    tLocal7.f30 = tLocal1.f00;
    tLocal7.f34 = tLocal1.f04;
    *(Object_14100C0D0_4*)(&tLocal7.n38) = *(Object_14100C0D0_4*)(&((Object_14100C0D0_5*)pArg8)[1]);
    tLocal7.f48 = fArg4 + fArg6;
    tLocal7.f4C = fLocal3;
    tLocal7.f50 = 0.5f;
    tLocal7.f54 = tLocal2.f00;
    tLocal7.f58 = tLocal2.f04;
    *(Object_14100C0D0_4*)(&tLocal7.n5C) = *(Object_14100C0D0_4*)(&((Object_14100C0D0_5*)pArg8)[2]);
    tLocal7.f6C = fArg4 + fArg6;
    tLocal7.f70 = fLocal4;
    tLocal7.f74 = 0.5f;
    tLocal7.f78 = tLocal2.f00;
    tLocal7.f7C = tLocal1.f04;
    Object_14100C0D0_4 tLocal8;
    tLocal8 = *(Object_14100C0D0_4*)(&((Object_14100C0D0_5*)pArg8)[3]);
    if (pArg8->n44)
    {
        tLocal7.a00[0].f00 = fArg4;
        tLocal7.a00[1].f00 = fArg4 - fArg7;
        tLocal7.a00[2].f00 = fArg4 + fArg6;
        tLocal7.a00[3].f00 = fArg4 + fArg6 - fArg7;
    }
    unsigned char nLocal9 = pArg2 && pArg2->n08 != 4 ? true : false;
    void* pLocal10 = sub_0000000140FFCEB0();
    Object_14100C0D0_9 tLocal11;
    tLocal11 = sub_0000000141008790(&tLocal7, 144);
    sub_0000000142EF6AD0((Object_142EF6AD0_1*)pLocal10, 0, (void*)((long long*)g_000000014A96B790)[0], tLocal11.p00, tLocal11.n10, tLocal11.n14);
    sub_0000000142EF65C0((Object_142EF65C0*)pLocal10, nLocal9 ? (void*)((long long*)g_000000014A96B5B0)[pArg8->n40] : (void*)((long long*)g_000000014A96B590)[pArg8->n40]);
    sub_0000000142EF6690((Object_142EF6690*)pLocal10, 2, pArg1);
    sub_0000000142EF6690((Object_142EF6690*)pLocal10, 3, pArg3);
    Object_14100C0D0_11 tLocal12;
    tLocal12.n0C = 0;
    tLocal12.n04 = 1;
    tLocal12.n00 = 4;
    tLocal12.n08 = 0;
    sub_0000000142EF6F00((Object_142EF6F00*)pLocal10, (int*)(&tLocal12));
}
