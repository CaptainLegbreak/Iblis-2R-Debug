// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140474650;
struct Object_140474650
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};

// 0x0000000140474650
void* sub_0000000140474650(Object_140474650* pArg1, Object_140474650* pArg2)
{
    *pArg1 = *pArg2;
    pArg2->n0E = 0;
    return pArg1;
}
