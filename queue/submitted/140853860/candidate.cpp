// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140853860;
struct Object_140853860_1;
struct Object_140853860_1
{
    char _unk0x00[0x20];
};
struct Object_140853860
{
    char _unk0x00[0x24C];
    unsigned char n24C;                     // 0x24C
    char _unk0x24D[0x3];
    int n250;                               // 0x250
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590

// 0x0000000140853860
void sub_0000000140853860(unsigned char nArg1, void* pArg2, void* pArg3, Object_140853860* pArg4, void* pArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = pArg4->n250 << pArg4->n24C - 8;
    *pArg8 = 0;
    nLocal1 += sub_0000000140912590(pArg2, 137, 0);
    Object_140853860_1 tLocal2;
    sub_0000000140852510(nLocal1, nLocal1, &tLocal2);
    sub_0000000140387B90(pArg6, &tLocal2);
}
