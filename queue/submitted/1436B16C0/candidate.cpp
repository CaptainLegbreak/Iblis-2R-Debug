// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143682950;
struct Object_143694BA0;
struct Object_1436B16C0;
struct Object_1436B16C0_1;
struct Object_1436B16C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1E7];
    unsigned char n208;                     // 0x208
};
struct Object_1436B16C0
{
    char _unk0x00[0x3B4];
    unsigned char n3B4;                     // 0x3B4
    char _unk0x3B5[0xE3];
    void* p498;                             // 0x498
    void* p4A0;                             // 0x4A0
};
struct Object_143694BA0
{
    char _unk0x00[0x18];
    Object_1436B16C0* p18;                  // 0x18
    char _unk0x20[0xE0];
    long long n100;                         // 0x100
    char _unk0x108[0x8];
    long long n110;                         // 0x110
    long long n118;                         // 0x118
    char _unk0x120[0x98];
    Object_1436B16C0_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x80];
    void* p240;                             // 0x240
    char _unk0x248[0x80];
    void* p2C8;                             // 0x2C8
    char _unk0x2D0[0x818];
    unsigned char nAE8;                     // 0xAE8
    char _unk0xAE9[0x1FF];
    unsigned char nCE8;                     // 0xCE8
    char _unk0xCE9[0x13C];
    unsigned char nE25;                     // 0xE25
    char _unk0xE26[0xF];
    unsigned char nE35;                     // 0xE35
};

extern char g_0000000149ADF820[];   // 0x0000000149ADF820
void sub_000000014367E850(void*);   // 0x000000014367E850
void sub_000000014367EA20(void*);   // 0x000000014367EA20
void sub_000000014367F7B0(Object_143682950*);   // 0x000000014367F7B0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
void sub_00000001436A0130(void*);   // 0x00000001436A0130

// 0x00000001436B16C0
int sub_00000001436B16C0(Object_143694BA0* pArg1, int nArg2, unsigned char nArg3)
{
    Object_1436B16C0* pLocal1 = pArg1->p18;
    Object_1436B16C0_1* pLocal2 = pArg1->p1B8;
    pArg1->nE25 = 0;
    pArg1->nE35 = 0;
    sub_00000001436A0130(pArg1);
    pLocal1->p498 = pArg1->p240;
    pLocal1->p4A0 = pArg1->p2C8;
    if (!pLocal2)
        return 0;
    sub_000000014367E850(&pLocal2->n208);
    sub_000000014367F7B0((Object_143682950*)(&pLocal2->n20));
    sub_000000014367EA20(&pArg1->nCE8);
    if (nArg2 != 0)
        return nArg2;
    if (!nArg3 && !pLocal1->n3B4 && !pArg1->nAE8 && pArg1->n100 + pArg1->n110 - pArg1->n118 <= 0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADF820);
        sub_0000000143697AF0(pLocal1, 2);
        return 52;
    }
    return 0;
}
