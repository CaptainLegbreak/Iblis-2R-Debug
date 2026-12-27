// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DB00;
struct Object_14090DB00
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

// 0x000000014090DB00
void sub_000000014090DB00(Object_14090DB00* pArg1)
{
    Object_14090DB00* pLocal1 = pArg1;
    if (!pArg1)
        return;
    ++pLocal1->n44;
}
