// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141576570;
struct Object_141576570_1;
struct Object_141576570_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    int nCC;                                // 0xCC
};
struct Object_141576570
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    int nCC;                                // 0xCC
};

void* sub_00000001406C7BE0(void*, void*);   // 0x00000001406C7BE0
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60

// 0x0000000141576570
void* sub_0000000141576570(Object_141576570* pArg1, Object_141576570_1* pArg2)
{
    sub_00000001406C7BE0(&pArg1->n00, &pArg2->n00);
    sub_0000000140F67B60(&pArg1->n10, &pArg2->n10);
    pArg1->nC8 = pArg2->nC8;
    pArg1->nC9 = pArg2->nC9;
    pArg1->nCC = pArg2->nCC;
    return pArg1;
}
