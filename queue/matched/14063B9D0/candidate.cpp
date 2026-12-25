// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063B9D0;
struct Object_14063B9D0
{
    char _unk0x00[0x10];
    Object_14063B9D0* p10;                  // 0x10
};

// 0x000000014063B9D0
void* sub_000000014063B9D0(Object_14063B9D0* pArg1)
{
    Object_14063B9D0* pLocal1 = pArg1;
    while (pLocal1->p10)
    {
        pLocal1 = pLocal1->p10;
    }
    return pLocal1;
}
