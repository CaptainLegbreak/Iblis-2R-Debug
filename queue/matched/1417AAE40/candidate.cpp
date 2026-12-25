// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417AAE40;
struct Object_1417AAE40_1;
struct Object_1417AAE40_2;
struct Object_1417AAE40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x57];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xB];
    int n11C;                           // 0x11C
    unsigned char n120;                 // 0x120
};
struct Object_1417AAE40_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x57];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xB];
    int n11C;                           // 0x11C
    unsigned char n120;                 // 0x120
};
struct Object_1417AAE40_2
{
    int _unk0x00[3];
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001417AAE40
void* sub_00000001417AAE40(Object_1417AAE40* pArg1, Object_1417AAE40_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    Inner_1404B0A80(&pArg1->nB8, &pArg2->nB8);
    *(Object_1417AAE40_2*)(&pArg1->n110) = *(Object_1417AAE40_2*)(&pArg2->n110);
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    return pArg1;
}
