// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144393980;
struct Object_144393980
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001443937C0(void*, int, void*, void*, void*);   // 0x00000001443937C0

// 0x0000000144393980
void sub_0000000144393980(Object_144393980* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_00000001443937C0(pArg1, nArg2, pArg3, pArg4, pArg5);
    sub_00000001443937C0(&pArg1->n08, nArg2, pArg6, pArg7, pArg8);
}
