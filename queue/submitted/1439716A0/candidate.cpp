// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439716A0;
struct Object_1439716A0_1;
struct Object_1439716A0_1
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_1439716A0
{
    char _unk0x00[0x8];
    Object_1439716A0_1* p08;                // 0x08
};

// 0x00000001439716A0
int sub_00000001439716A0(Object_1439716A0* pArg1)
{
    return pArg1->p08->n5C;
}
