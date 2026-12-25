// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063B980;
struct Object_14063B980
{
    char _unk0x00[0x8];
    Object_14063B980* p08;                  // 0x08
};

// 0x000000014063B980
void* sub_000000014063B980(Object_14063B980* pArg1)
{
    Object_14063B980* pLocal1 = pArg1;
    while (pLocal1->p08)
    {
        pLocal1 = pLocal1->p08;
    }
    return pLocal1;
}
