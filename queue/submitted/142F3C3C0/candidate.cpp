// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142F3C3C0)(void*);
struct Buffer;
struct D2Record141374A40Strc;
struct Object_1403D4670;
struct Object_142F3C3C0;
struct Object_142F3C3C0_1;
struct Object_142F3C3C0_2;
struct Object_142F3C3C0_2
{
    char _unk0x00[0x48];
    float f48;                              // 0x48
};
struct Object_142F3C3C0_1
{
    char _unk0x00[0x40];
};
struct Object_142F3C3C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern float g_0000000149A71F3C;   // 0x0000000149A71F3C
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
void* sub_000000014298EBD0();   // 0x000000014298EBD0
float sub_00000001429957C0();   // 0x00000001429957C0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
float sub_0000000142996C10();   // 0x0000000142996C10
// iblis: differs its result is used here
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_0000000142999D00(void*);   // 0x0000000142999D00
void sub_0000000142F24DD0(void*, void*);   // 0x0000000142F24DD0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930

// 0x0000000142F3C3C0
void sub_0000000142F3C3C0(int nArg1, Object_142F3C3C0* pArg2, void* pArg3, D2Record141374A40Strc* pArg4, int nArg5, void* pArg6, Fn_142F3C3C0 pArg7)
{
    sub_00000001429974F0(pArg2);
    Object_142F3C3C0_1 tLocal1;
    tLocal1 = *(Object_142F3C3C0_1*)sub_00000001406E8540(pArg4);
    Buffer tLocal2;
    void* pLocal3 = sub_000000014376F930(&tLocal2, nArg5);
    Buffer tLocal4;
    void* pLocal5 = sub_000000014144B080(&tLocal4, pArg3, (void*)" ");
    Buffer tLocal6;
    sub_0000000140335390(&tLocal6, sub_0000000140583010(pLocal5, pLocal3));
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    bool bLocal7 = sub_00000001429596E0(sub_000000014033DC20(&tLocal6), 4);
    sub_0000000142996790(sub_00000001429957C0() - g_0000000149A71F3C, -1.0f);
    sub_0000000142996A50();
    void* pLocal8;
    if (sub_000000014294EC40((void*)"Remove", sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f)))
        sub_000000014109B230(pArg6, nArg1);
    sub_0000000142996C10();
    void* pLocal9;
    float* pLocal10 = (float*)sub_0000000142999D00(&pLocal9);
    g_0000000149A71F3C = *pLocal10 - ((Object_142F3C3C0_2*)sub_000000014298EBD0())->f48;
    if (bLocal7)
    {
        sub_0000000142F24DD0(sub_000000014033DC20(&tLocal6), &tLocal1);
        sub_000000014106FAB0(pArg4, &tLocal1);
        pArg7(pArg2);
        sub_0000000142959A60();
    }
    else if (pArg2->n38)
        pArg2->n38 = 0;
    sub_00000001429975D0();
    FreeBuffer(tLocal6);
}
