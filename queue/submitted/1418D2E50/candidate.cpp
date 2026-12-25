// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2E50;
struct Object_1418D2E50
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

// 0x00000001418D2E50
bool sub_00000001418D2E50(Object_1418D2E50* pArg1)
{
    return pArg1->n20 == 6 || pArg1->n20 == 7;
}
