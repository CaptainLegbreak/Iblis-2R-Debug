// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141007BC0;
struct Object_141007BC0_1;
struct Object_141007BC0_2;
struct Object_141007BC0_3;
struct Object_141007BC0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_141007BC0_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_141007BC0_1
{
    void* _unk0x00[3];
};
struct Object_141007BC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    int n38;                                // 0x38
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
    int n4C;                                // 0x4C
};

extern void* g_000000014A96B570[];   // 0x000000014A96B570
extern void* g_000000014A96B790[];   // 0x000000014A96B790
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void* sub_0000000141008790(void*, void*, int);   // 0x0000000141008790
void sub_0000000141419030(void*, int);   // 0x0000000141419030
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6AD0(void*, int, void*, void*, int, int);   // 0x0000000142EF6AD0
void sub_0000000142EF6F00(void*, void*);   // 0x0000000142EF6F00

// 0x0000000141007BC0
void sub_0000000141007BC0(float fArg1, float fArg2, float fArg3, float fArg4, int nArg5, int nArg6)
{
    Object_141007BC0 tLocal1;
    tLocal1.f00 = fArg1;
    tLocal1.f04 = fArg2;
    tLocal1.f08 = 0.5f;
    tLocal1.f0C = 1.0f;
    tLocal1.n10 = nArg5;
    tLocal1.f14 = fArg1;
    tLocal1.f18 = fArg2 - fArg4;
    tLocal1.f1C = 0.5f;
    tLocal1.f20 = 1.0f;
    tLocal1.n24 = nArg5;
    tLocal1.f28 = fArg1 + fArg3;
    tLocal1.f2C = fArg2;
    tLocal1.f30 = 0.5f;
    tLocal1.f34 = 1.0f;
    tLocal1.n38 = nArg5;
    tLocal1.f3C = fArg1 + fArg3;
    tLocal1.f40 = fArg2 - fArg4;
    tLocal1.f44 = 0.5f;
    tLocal1.f48 = 1.0f;
    tLocal1.n4C = nArg5;
    void* pLocal2 = sub_0000000140FFCEB0();
    Object_141007BC0_1 tLocal3;
    Object_141007BC0_2 tLocal4;
    tLocal4 = *(Object_141007BC0_2*)sub_0000000141008790(&tLocal3, &tLocal1, 80);
    sub_0000000142EF6AD0(pLocal2, 0, g_000000014A96B790[1], tLocal4.p00, tLocal4.n10, tLocal4.n14);
    sub_0000000142EF65C0(pLocal2, g_000000014A96B570[nArg6]);
    sub_0000000141419030(&tLocal1, nArg6);
    Object_141007BC0_3 tLocal5;
    tLocal5.n0C = 0;
    tLocal5.n04 = 1;
    tLocal5.n00 = 4;
    tLocal5.n08 = 0;
    sub_0000000142EF6F00(pLocal2, &tLocal5);
}
