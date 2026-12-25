// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AB7E0;
struct Object_1439AB7E0_1;
struct Object_1439AB7E0_1
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};
struct Object_1439AB7E0
{
    char _unk0x00[0x8];
    Object_1439AB7E0_1* p08;                // 0x08
};

// 0x00000001439AB7E0
int sub_00000001439AB7E0(Object_1439AB7E0* pArg1)
{
    return pArg1->p08->nCC;
}
