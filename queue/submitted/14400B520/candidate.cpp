// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14400B520;
struct Object_14400B520_1;
struct Object_14400B520_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x417];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
};
struct Object_14400B520
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
};

void* sub_0000000140F66B40(void*, void*);   // 0x0000000140F66B40

// 0x000000014400B520
void* sub_000000014400B520(Object_14400B520* pArg1, Object_14400B520_1* pArg2)
{
    Object_14400B520* pLocal1 = pArg1;
    sub_0000000140F66B40(pLocal1, &pArg2->n00);
    pArg1->n418 = pArg2->n418;
    pArg1->n419 = pArg2->n419;
    return pArg1;
}
