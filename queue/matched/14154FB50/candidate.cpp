// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154FB50;
struct Object_14154FB50
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

bool sub_000000014154E9F0(void*, unsigned char);   // 0x000000014154E9F0

// 0x000000014154FB50
bool sub_000000014154FB50(Object_14154FB50* pArg1, unsigned char nArg2)
{
    return sub_000000014154E9F0(&pArg1->nC8, nArg2);
}
