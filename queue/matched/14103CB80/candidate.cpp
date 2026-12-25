// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141008160;
struct Object_141008260;
struct Object_141024B20_1;
struct Object_14103CB80;
struct Object_14103CB80_1;
struct Object_14103CB80_2;
struct Object_14103CB80_3;
struct Object_14103CB80_4;
struct alignas(8) Object_14103CB80
{
    double f00;                         // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    Object_14103CB80_4* p20;            // 0x20
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    Object_14103CB80_2* p60;            // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    int n118;                           // 0x118
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x3];
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    char _unk0x12C[0xC];
};
struct Object_14103CB80_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
};
struct Object_14103CB80_2
{
    void* p00;                          // 0x00
};
struct Object_14103CB80_3
{
    long long _unk0x00[2];
};
struct Object_14103CB80_4
{
    char _unk0x00[0x2B8];
    void* p2B8;                         // 0x2B8
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern float g_00000001499F7F9C;   // 0x00000001499F7F9C
extern char g_000000014AA38230[];   // 0x000000014AA38230
extern unsigned char g_000000014AA38331;   // 0x000000014AA38331
extern void* g_000000014AA38338;   // 0x000000014AA38338
void* GetData(void*);   // 0x0000000140539C20
void* sub_000000014073ABC0(void*, float, float, float, float);   // 0x000000014073ABC0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void* sub_0000000141004300();   // 0x0000000141004300
void* sub_0000000141004310();   // 0x0000000141004310
void sub_0000000141008160(Object_141008160*, void*, float, float, float, float, void*);   // 0x0000000141008160
void sub_0000000141008260(Object_141008260*, void*, Object_141024B20_1*, float);   // 0x0000000141008260
void sub_000000014103D180(void*, int, int, int, void*, void*, void*, void*, unsigned char);   // 0x000000014103D180
void* sub_000000014103D700(void*);   // 0x000000014103D700
void* sub_000000014103E000(void*);   // 0x000000014103E000

// 0x000000014103CB80
void sub_000000014103CB80()
{
    if (g_000000014AA38331)
    {
        Object_14103CB80_1* pLocal1 = (Object_14103CB80_1*)sub_000000014103E000(g_000000014AA38230);
        Object_14103CB80 tLocal2;
        tLocal2.p20 = (Object_14103CB80_4*)sub_0000000141004300();
        tLocal2.p38 = sub_000000014103D700(&pLocal1->n08);
        tLocal2.p40 = GetData(&pLocal1->n08);
        tLocal2.n08 = pLocal1->n20;
        tLocal2.n0C = pLocal1->n28;
        tLocal2.n10 = pLocal1->n24;
        sub_000000014103D180(&g_000000014AA38338, tLocal2.n10, tLocal2.n0C, tLocal2.n08, tLocal2.p40, tLocal2.p38, &pLocal1->n00, tLocal2.p20, 31);
        if (D2HDGetHDRendererOn())
        {
            tLocal2.p48 = sub_0000000140FFD0A0();
            tLocal2.f28 = (float)(*(int*)((char*)&tLocal2 + 72)) * 1.0f;
            tLocal2.p50 = sub_0000000140FFD0A0();
            tLocal2.f2C = (float)(*(int*)((char*)&tLocal2 + 84)) * 1.0f;
            tLocal2.p30 = &tLocal2.f28;
        }
        else
        {
            tLocal2.p58 = sub_0000000141004310();
            tLocal2.p30 = &tLocal2.p58;
        }
        tLocal2.p60 = (Object_14103CB80_2*)tLocal2.p30;
        *(void**)&tLocal2.f00 = tLocal2.p60->p00;
        float fLocal3 = *(float*)&*(int*)((char*)&tLocal2 + 4);
        float fLocal4 = *(float*)&*(int*)((char*)&tLocal2 + 0);
        float fLocal5 = (float)pLocal1->n24 / (float)pLocal1->n28;
        tLocal2.f14 = *(float*)&*(int*)((char*)&tLocal2 + 0) / *(float*)&*(int*)((char*)&tLocal2 + 4);
        float fLocal6;
        float fLocal7;
        if (tLocal2.f14 > fLocal5)
        {
            fLocal6 = fLocal3 * fLocal5;
            fLocal7 = fLocal3;
        }
        else
        {
            fLocal6 = fLocal4;
            fLocal7 = fLocal4 * 1.0f / fLocal5;
        }
        float fLocal8 = (fLocal4 - fLocal6) / 2.0f;
        float fLocal9 = fLocal3 - (fLocal3 - fLocal7) / 2.0f;
        if (D2HDGetHDRendererOn())
        {
            tLocal2.f18 = g_00000001499F7F9C;
            tLocal2.p68 = &tLocal2.nC8;
            *(Object_14103CB80_3*)(&tLocal2.n80) = *(Object_14103CB80_3*)sub_000000014073ABC0(tLocal2.p68, fLocal8, fLocal9 - fLocal7, fLocal6 * 1.0f, fLocal7 * 1.0f);
            *(Object_14103CB80_3*)(&tLocal2.n90) = *(Object_14103CB80_3*)(&tLocal2.n80);
            *(Object_14103CB80_3*)(&tLocal2.nA0) = *(Object_14103CB80_3*)(&tLocal2.n90);
            tLocal2.p70 = tLocal2.p20->p2B8;
            tLocal2.p78 = g_000000014AA38338;
            *(Object_14103CB80_3*)(&tLocal2.nB8) = *(Object_14103CB80_3*)(&tLocal2.nA0);
            sub_0000000141008260((Object_141008260*)tLocal2.p78, tLocal2.p70, (Object_141024B20_1*)(&tLocal2.nB8), tLocal2.f18);
            return;
        }
        *(Object_14103CB80_3*)(&tLocal2.nD8) = *(Object_14103CB80_3*)g_00000001499F5678;
        *(Object_14103CB80_3*)(&tLocal2.nE8) = *(Object_14103CB80_3*)g_00000001499F5678;
        *(Object_14103CB80_3*)(&tLocal2.nF8) = *(Object_14103CB80_3*)g_00000001499F5678;
        *(Object_14103CB80_3*)(&tLocal2.n108) = *(Object_14103CB80_3*)g_00000001499F5678;
        tLocal2.n118 = 3;
        tLocal2.n11C = 0;
        tLocal2.n120 = 0;
        tLocal2.n124 = 0;
        tLocal2.n128 = 0;
        sub_0000000141008160((Object_141008160*)g_000000014AA38338, tLocal2.p20->p2B8, fLocal8, fLocal9, fLocal6, fLocal7, &tLocal2.nD8);
    }
}
