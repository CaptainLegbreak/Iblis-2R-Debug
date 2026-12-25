// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AB800;
struct Object_1439AB800_1;
struct Object_1439AB800_1
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_1439AB800
{
    char _unk0x00[0x8];
    Object_1439AB800_1* p08;                // 0x08
};

// 0x00000001439AB800
int sub_00000001439AB800(Object_1439AB800* pArg1)
{
    return pArg1->p08->nD0;
}
