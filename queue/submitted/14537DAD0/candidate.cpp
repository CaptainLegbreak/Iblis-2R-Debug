// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537DAD0;
struct Object_14537DAD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001451B4A00(void*);   // 0x00000001451B4A00
void* sub_00000001451B4B40(void*);   // 0x00000001451B4B40
void* sub_00000001451B4E00(void*);   // 0x00000001451B4E00

// 0x000000014537DAD0
void* sub_000000014537DAD0(Object_14537DAD0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    pArg1->n00 = 0;
    pArg1->n04 = nArg2;
    pArg1->n08 = nArg3;
    pArg1->p10 = pArg4;
    sub_00000001451B4A00(&pArg1->n18);
    sub_00000001451B4A00(&pArg1->n40);
    InlineString16(&pArg1->n68);
    InlineString16(&pArg1->n90);
    sub_00000001451B4B40(&pArg1->nB8);
    sub_00000001451B4E00(&pArg1->nE0);
    return pArg1;
}
