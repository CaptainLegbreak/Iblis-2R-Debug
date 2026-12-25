// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385F340;
struct Object_14385F340_1;
struct Object_14385F340_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_14385F340
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

bool sub_000000014385FDC0(void*, void*);   // 0x000000014385FDC0

// 0x000000014385F340
bool sub_000000014385F340(Object_14385F340* pArg1, Object_14385F340_1* pArg2)
{
    return sub_000000014385FDC0(&pArg1->n00, &pArg2->n00) || sub_000000014385FDC0(&pArg1->n08, &pArg2->n08) || sub_000000014385FDC0(&pArg1->n10, &pArg2->n10);
}
