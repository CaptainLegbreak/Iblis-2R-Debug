// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379BC30;
struct Object_14379BC30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};

extern void* g_000000014826F128;   // 0x000000014826F128
void sub_000000014379E4F0(void*, void*, void*, void*, void*, void*);   // 0x000000014379E4F0

// 0x000000014379BC30
void sub_000000014379BC30(void* pArg1, void* pArg2, Object_14379BC30* pArg3)
{
    sub_000000014379E4F0(pArg1, pArg2, g_000000014826F128, &pArg3->n00, &pArg3->n04, &pArg3->n08);
}
