// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142997020;
struct Object_142997020
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    char _unk0x18[0x40];
    float f58;                              // 0x58
    char _unk0x5C[0x78];
    float fD4;                              // 0xD4
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142997020
float sub_0000000142997020()
{
    Object_142997020* pLocal1 = (Object_142997020*)sub_000000014298C340();
    return pLocal1->fD4 - pLocal1->f14 + pLocal1->f58;
}
