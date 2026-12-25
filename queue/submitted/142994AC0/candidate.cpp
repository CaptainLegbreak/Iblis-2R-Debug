// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142994AC0;
struct Object_142994AC0
{
    char _unk0x00[0x81];
    bool b81;                               // 0x81
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142994AC0
bool sub_0000000142994AC0()
{
    Object_142994AC0* pLocal1 = (Object_142994AC0*)sub_000000014298C340();
    return pLocal1->b81;
}
