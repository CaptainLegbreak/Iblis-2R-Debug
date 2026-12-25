// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141262B40;
struct Object_141262B40_1;
struct Object_141262B40_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_141262B40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

bool sub_0000000141262AC0(void*, void*);   // 0x0000000141262AC0

// 0x0000000141262B40
bool sub_0000000141262B40(Object_141262B40* pArg1, Object_141262B40_1* pArg2)
{
    return pArg1->n04 < pArg2->n04 ? true : pArg2->n04 < pArg1->n04 ? false : sub_0000000141262AC0(pArg1, pArg2);
}
