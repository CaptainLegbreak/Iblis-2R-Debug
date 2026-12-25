// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050CD00;
struct Object_14050CD00
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

// 0x000000014050CD00
int sub_000000014050CD00(Object_14050CD00* pArg1)
{
    Object_14050CD00* pLocal1 = pArg1;
    if (!pLocal1)
        return 1;
    switch (pLocal1->n54)
    {
    case 0:
    case 1:
    case 6:
        return 0;
    }
    return 1;
}
