// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CF9B60;
struct Object_140CF9B60_1;
struct Object_140CF9B60_2;
struct Object_140CF9B60_2
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    char _unk0x0C[0x4];
};
struct Object_140CF9B60_1
{
    Object_140CF9B60* p00;                  // 0x00
    Object_140CF9B60_2* p08;                // 0x08
};
struct Object_140CF9B60
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    char _unk0x0C[0x4];
};

// 0x0000000140CF9B60
bool sub_0000000140CF9B60(Object_140CF9B60_1* pArg1, Object_140CF9B60_2* pArg2)
{
    return pArg1->p00[pArg2 - pArg1->p08].n08 != pArg2->n08 || pArg1->p00[pArg2 - pArg1->p08].n0A != pArg2->n0A;
}
