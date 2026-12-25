// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141D640;
struct Object_14141D640
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014141D640
bool sub_000000014141D640(Object_14141D640* pArg1)
{
    return pArg1->n08 <= 0 || pArg1->n0C <= 0;
}
