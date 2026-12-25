// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050DE90;
struct Object_14050E350;
struct Registry_1409A3300;
struct Object_14050E400;
struct Object_14050E400_1;
struct Object_14050E400
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x8];
    int n54;                            // 0x54
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0xC];
    int n68;                            // 0x68
    char _unk0x6C[0x14];
    int n80;                            // 0x80
    int n84;                            // 0x84
    unsigned short n88;                 // 0x88
    unsigned char n8A;                  // 0x8A
    char _unk0x8B[0x3];
    unsigned char n8E;                  // 0x8E
    char _unk0x8F[0x1B];
    unsigned char nAA;                  // 0xAA
    char _unk0xAB[0x54];
    unsigned char aFF[65];
    void* p140;                         // 0x140
};
struct Object_14050E400_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern Object_14050DE90 g_0000000149D808C0[];   // 0x0000000149D808C0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void sub_00000001404D1020(Registry_1409A3300*, void*);   // 0x00000001404D1020
void sub_000000014050E350(Object_14050E350*);   // 0x000000014050E350
void sub_0000000140510340(Registry_1409A3300*, void*);   // 0x0000000140510340
void sub_0000000140510370(Registry_1409A3300*, void*);   // 0x0000000140510370

// 0x000000014050E400
void sub_000000014050E400(Object_14050E400* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, unsigned short nArg6, unsigned short nArg7, void*, int nArg9, unsigned short nArg10, void* pArg11, void* pArg12, void* pArg13)
{
    sub_00000001404853B0((Registry_1409A3300*)(&pArg1->n00), pArg5);
    pArg1->p40 = pArg2;
    pArg1->n48 = nArg3;
    pArg1->n54 = nArg4;
    pArg1->n58 = nArg6;
    pArg1->n5A = nArg7;
    pArg1->n68 = nArg9;
    pArg1->aFF[0] = 0;
    pArg1->aFF[50] = 0;
    sub_000000014050E350((Object_14050E350*)pArg1);
    pArg1->n88 = nArg10;
    sub_00000001404D1020((Registry_1409A3300*)(&pArg1->n8A), pArg11);
    sub_0000000140510340((Registry_1409A3300*)(&pArg1->n8E), pArg12);
    if ((char)((unsigned char*)pArg11)[0])
    {
        sub_0000000140367BA0(&pArg1->nAA, (void*)"%s {%s}", pArg5, pArg11);
    }
    else
    {
        sub_0000000140510370((Registry_1409A3300*)(&pArg1->nAA), pArg5);
    }
    pArg1->p140 = pArg13;
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        if (((Object_14050E400_1*)g_0000000149D808C0)[nLocal1].n00 == nArg3)
        {
            pArg1->n80 = ((Object_14050E400_1*)g_0000000149D808C0)[nLocal1].n04;
            pArg1->n84 = ((Object_14050E400_1*)g_0000000149D808C0)[nLocal1].n08;
            ((Object_14050E400_1*)g_0000000149D808C0)[nLocal1].n00 = 0;
            ((Object_14050E400_1*)g_0000000149D808C0)[nLocal1].n04 = 0;
            ((Object_14050E400_1*)g_0000000149D808C0)[nLocal1].n08 = 0;
            break;
        }
    }
}
