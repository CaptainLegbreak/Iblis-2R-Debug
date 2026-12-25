// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C6520;
struct Object_1429C6520
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x00000001429C6520
int sub_00000001429C6520(Object_1429C6520* pArg1)
{
    long long nLocal1 = 4;
    if (pArg1->n08 == 0)
        return 0;
    return pArg1->n08 + nLocal1;
}
