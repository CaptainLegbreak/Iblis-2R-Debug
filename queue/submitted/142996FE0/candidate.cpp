// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142996FE0;
struct Object_142996FE0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x40];
    float f54;                              // 0x54
    char _unk0x58[0x78];
    float fD0;                              // 0xD0
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142996FE0
float sub_0000000142996FE0()
{
    Object_142996FE0* pLocal1 = (Object_142996FE0*)sub_000000014298C340();
    return pLocal1->fD0 - pLocal1->f10 + pLocal1->f54;
}
