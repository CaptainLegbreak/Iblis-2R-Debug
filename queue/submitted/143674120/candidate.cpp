// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143674120)(void*);
typedef int (*Fn_143674120_1)(void*, int, bool);
struct Object_143674120;
struct Object_143674120_1;
struct Object_143674120_2;
struct Object_1436842C0_1;
struct Object_1436842C0_3;
struct Object_143689AC0;
struct Object_143674120_2
{
    char _unk0x00[0x100];
};
struct Object_143674120_1
{
    char _unk0x00[0x28];
};
struct Object_143674120
{
    char _unk0x00[0x18];
    Fn_143674120_1 p18;                     // 0x18
    char _unk0x20[0x64];
    int n84;                                // 0x84
};
struct Object_1436842C0_3
{
    char _unk0x00[0x18];
    Object_1436842C0_1* p18;                // 0x18
    char _unk0x20[0xB8];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x8];
    void* pE8;                              // 0xE8
    char _unk0xF0[0xA8];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x93B];
    unsigned char nAE3;                     // 0xAE3
    char _unk0xAE4[0x1FC];
    int nCE0;                               // 0xCE0
    char _unk0xCE4[0x24];
    void* pD08;                             // 0xD08
    void* pD10;                             // 0xD10
    char _unk0xD18[0x28];
    Object_143674120_1 atD40[1];            // 0xD40
    char _unk0xD68[0x50];
    unsigned int nDB8;                      // 0xDB8
    char _unk0xDBC[0x4C0];
    unsigned char n127C;                    // 0x127C
};
struct Object_1436842C0_1
{
    Object_1436842C0_3* p00;                // 0x00
    char _unk0x08[0x60];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
    char _unk0x78[0x38];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x28];
    void* pE0;                              // 0xE0
    char _unk0xE8[0x18];
    void* p100;                             // 0x100
    char _unk0x108[0x30];
    void* p138;                             // 0x138
    char _unk0x140[0x264];
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    char _unk0x3A6[0x3];
    unsigned char n3A9;                     // 0x3A9
    char _unk0x3AA[0x2];
    unsigned char n3AC;                     // 0x3AC
    char _unk0x3AD[0x3B];
    Object_143674120* p3E8;                 // 0x3E8
    char _unk0x3F0[0x88];
    Object_1436842C0_3** p478;              // 0x478
    char _unk0x480[0x10];
    void* p490;                             // 0x490
    char _unk0x498[0x18];
    int n4B0;                               // 0x4B0
    int n4B4;                               // 0x4B4
    char _unk0x4B8[0xF0];
    int n5A8;                               // 0x5A8
    int n5AC;                               // 0x5AC
};

extern Fn_143674120 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADC500[];   // 0x0000000149ADC500
extern char g_0000000149ADC528[];   // 0x0000000149ADC528
void sub_0000000143672B20(void*);   // 0x0000000143672B20
void sub_0000000143673C40(void*);   // 0x0000000143673C40
int sub_000000014367D640(void*);   // 0x000000014367D640
void sub_000000014367E850(void*);   // 0x000000014367E850
bool sub_0000000143684000(void*, void*);   // 0x0000000143684000
int sub_00000001436842C0(Object_1436842C0_3*, Object_1436842C0_1*, unsigned char);   // 0x00000001436842C0
int sub_0000000143689AC0(void*, Object_143689AC0*, unsigned char);   // 0x0000000143689AC0
int sub_0000000143689DE0(void*);   // 0x0000000143689DE0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
int sub_00000001436A9A60(void*, void*);   // 0x00000001436A9A60
void sub_00000001436A9B20(void*);   // 0x00000001436A9B20
int sub_00000001436B6F90(void*);   // 0x00000001436B6F90

// 0x0000000143674120
int sub_0000000143674120(Object_1436842C0_3* pArg1, int nArg2, unsigned char nArg3)
{
    Object_1436842C0_1* pLocal1 = pArg1->p18;
    do
    {
    } while (0);
    if (pArg1->n127C)
        return 0;
    pLocal1->p00 = pArg1;
    sub_000000014367D640(pArg1);
    do
    {
        gpfn_00000001418A86E8(pArg1->p1A0);
        pArg1->p1A0 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p198);
        pArg1->p198 = nullptr;
    } while (0);
    switch (nArg2)
    {
    case 23:
    case 26:
    case 42:
        nArg3 = 1;
    }
    int nLocal2;
    if (pLocal1->p3E8->p18)
        nLocal2 = pLocal1->p3E8->p18(pArg1, nArg2, *(bool*)&nArg3);
    else
        nLocal2 = nArg2;
    if (nLocal2 != 42)
    {
        int nLocal3 = sub_00000001436B6F90(pArg1);
        if (nLocal2 == 0 && nLocal3 != 0)
            nLocal2 = 42;
    }
    sub_0000000143673C40(pArg1->pD8);
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 5, 2);
    sub_0000000143672B20(pArg1);
    if (pLocal1->p490)
    {
        pLocal1->p00 = *pLocal1->p478;
        if (pArg1->pE8)
            sub_00000001436A2110(pArg1, 5);
        do
        {
        } while (0);
        return 0;
    }
    pLocal1->p00 = nullptr;
    pArg1->n127C = 1;
    if (pLocal1->p70)
    {
        sub_00000001436A9A60(pArg1, pLocal1->p70);
        pLocal1->p70 = nullptr;
    }
    sub_00000001436A9B20(pArg1);
    do
    {
        gpfn_00000001418A86E8(pArg1->pD10);
        pArg1->pD10 = nullptr;
    } while (0);
    for (unsigned int nLocal4 = 0; nLocal4 < pArg1->nDB8; ++nLocal4)
    {
        sub_000000014367E850(&pArg1->atD40[(unsigned long long)nLocal4]);
    }
    pArg1->nDB8 = 0;
    if (pArg1->nAE3 && pLocal1->n4B0 != 2 && pLocal1->n4B4 != 2 && pLocal1->n5A8 != 1 && pLocal1->n5AC != 1 || pLocal1->n3A9 || nArg3 && !(pLocal1->p3E8->n84 & 0x200))
    {
        sub_0000000143697AF0(pLocal1, 1);
        sub_00000001436842C0(pArg1, pLocal1, 0);
        if (pArg1->pE8)
            sub_00000001436A2110(pArg1, 5);
        int nLocal5 = sub_0000000143689AC0(pArg1, (Object_143689AC0*)pLocal1, nArg3);
        if (nLocal2 == 0 && nLocal5 != 0)
            nLocal2 = nLocal5;
    }
    else
    {
        void* pLocal6 = pLocal1->n3A5 ? pLocal1->p100 : pLocal1->n3A4 ? pLocal1->p138 : pLocal1->n3AC ? pLocal1->pE0 : pLocal1->pB0;
        Object_143674120_2 tLocal7;
        sub_000000014369C770((char*)(&tLocal7), 256, (char const*)g_0000000149ADC500, pLocal1->n68, pLocal6);
        if (pArg1->pE8)
            sub_00000001436A2110(pArg1, 5);
        if (sub_0000000143684000(pArg1, pLocal1))
        {
            pArg1->nCE0 = pLocal1->n68;
            sub_0000000143694A40(pArg1, g_0000000149ADC528, &tLocal7);
        }
        else
            pArg1->nCE0 = -1;
    }
    do
    {
        gpfn_00000001418A86E8(pArg1->pD08);
        pArg1->pD08 = nullptr;
    } while (0);
    sub_0000000143689DE0(pArg1);
    return nLocal2;
}
