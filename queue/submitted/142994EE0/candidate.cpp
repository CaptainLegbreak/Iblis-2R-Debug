// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142994EE0;
struct Object_142994EE0_1;
struct Object_142994EE0_1
{
    char _unk0x00[0x8];
};
struct Object_142994EE0
{
    char _unk0x00[0x18];
    Object_142994EE0_1 t18;                 // 0x18
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142994EE0
void* sub_0000000142994EE0(Object_142994EE0_1* pArg1)
{
    Object_142994EE0* pLocal1 = (Object_142994EE0*)sub_000000014298C340();
    *pArg1 = pLocal1->t18;
    return pArg1;
}
