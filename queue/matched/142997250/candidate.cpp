// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142997250;
struct Object_142997250_1;
struct Object_142997250_1
{
    char _unk0x00[0x8];
};
struct Object_142997250
{
    char _unk0x00[0xD0];
    Object_142997250_1 tD0;                 // 0xD0
};

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142997250
void* sub_0000000142997250(Object_142997250_1* pArg1)
{
    Object_142997250* pLocal1 = (Object_142997250*)sub_000000014298C340();
    *pArg1 = pLocal1->tD0;
    return pArg1;
}
