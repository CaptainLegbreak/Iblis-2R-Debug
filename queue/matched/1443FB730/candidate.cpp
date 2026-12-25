// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1443FB730 Object_1443FB730;
typedef struct Object_1443FB730_1 Object_1443FB730_1;
typedef struct Object_1443FB730_2 Object_1443FB730_2;
typedef struct Object_1443FB730_3 Object_1443FB730_3;
typedef struct Object_1443FB730_4 Object_1443FB730_4;
struct Object_1443FB730_4
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1443FB730_3
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
};
struct Object_1443FB730_2
{
    char _unk0x00[0x1A8];
    Object_1443FB730_4** p1A8;              // 0x1A8
};
struct Object_1443FB730_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x8952B];
    int nB233C;                             // 0xB233C
};
struct Object_1443FB730
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
};

extern unsigned char g_0000000148A32AA0[];   // 0x0000000148A32AA0
extern unsigned char g_0000000148A32AB0[];   // 0x0000000148A32AB0
void sub_00000001443FB510(void*, void*, void*, void*, void*, void*, void*, int, unsigned char, unsigned char, int);   // 0x00000001443FB510

// 0x00000001443FB730
void sub_00000001443FB730(Object_1443FB730_1* pArg1, Object_1443FB730_3* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
    unsigned char nLocal1 = g_0000000148A32AA0[(unsigned long long)(unsigned int)nArg8];
    Object_1443FB730* pLocal2 = (Object_1443FB730*)(&pArg1->n28E10);
    unsigned char nLocal3 = g_0000000148A32AB0[pLocal2->n36C];
    Object_1443FB730_2* pLocal4 = (Object_1443FB730_2*)(&pArg2->n6150);
    Object_1443FB730_4* pLocal5 = pLocal4->p1A8[0];
    pLocal5->n02 = (unsigned char)(nLocal1 < nLocal3 ? nLocal1 : nLocal3);
    sub_00000001443FB510(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, 0, nArg8, pLocal5->n02, pArg1->nB233C);
}
