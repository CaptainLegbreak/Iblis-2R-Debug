// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DEC20;
struct Object_1403DEC20
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};

// 0x00000001403DEC20
void sub_00000001403DEC20(Object_1403DEC20* pArg1, Object_1403DEC20* pArg2)
{
    *pArg1 = *pArg2;
    pArg2->n0E = 0;
}
