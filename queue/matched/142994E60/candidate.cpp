// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142994E60;
struct Object_142994E60
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};

void* sub_000000014298C300();   // 0x000000014298C300

// 0x0000000142994E60
void* sub_0000000142994E60()
{
    Object_142994E60* pLocal1 = (Object_142994E60*)sub_000000014298C300();
    return pLocal1->p2B0;
}
