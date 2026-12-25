// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140855B50;
struct Object_140855B50_1;
struct Object_140855B50_1
{
    char _unk0x00[0x20];
};
struct Object_140855B50
{
    short n00;                              // 0x00
    char _unk0x02[0x24A];
    unsigned char n24C;                     // 0x24C
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x2];
    int n250;                               // 0x250
    int n254;                               // 0x254
    char _unk0x258[0x2C];
    unsigned char n284;                     // 0x284
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_000000014084DA60(int);   // 0x000000014084DA60
void sub_0000000140852420(unsigned char, void*, int*, int*, void*, int, void*, void*);   // 0x0000000140852420
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0

// 0x0000000140855B50
void sub_0000000140855B50(unsigned char nArg1, void* pArg2, void* pArg3, Object_140855B50* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = pArg4->n250 << pArg4->n24C;
    int nLocal2 = pArg4->n254 << pArg4->n24C;
    nLocal1 += sub_00000001409D6F60(nArg1, pArg2, pArg4->n00, nArg5, 1);
    nLocal2 += sub_00000001409D70E0(nArg1, pArg2, pArg4->n00, nArg5, 1);
    int nLocal3 = pArg4->n24D;
    *pArg8 = sub_000000014084DA60(pArg4->n284);
    nLocal1 = nLocal1 * 3 * 25 >> 8;
    nLocal2 = nLocal2 * 3 * 25 >> 8;
    sub_0000000140852420(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, nullptr);
    Object_140855B50_1 tLocal4;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
    sub_0000000140387B90(pArg6, &tLocal4);
}
