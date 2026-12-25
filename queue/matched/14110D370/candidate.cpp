// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110D370;
struct Object_14110D370_1;
struct Object_14110D370_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};
struct Object_14110D370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x000000014110D370
void* sub_000000014110D370(Object_14110D370* pArg1, Object_14110D370_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    pArg1->pC0 = pArg2->pC0;
    String_000000014005D040(&pArg1->nC8, &pArg2->nC8);
    return pArg1;
}
