// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142994A90;
struct Object_142994A90
{
    char _unk0x00[0x84];
    bool b84;                               // 0x84
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142994A90
bool sub_0000000142994A90()
{
    Object_142994A90* pLocal1 = (Object_142994A90*)sub_000000014298C340();
    return pLocal1->b84;
}
