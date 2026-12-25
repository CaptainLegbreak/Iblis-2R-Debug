// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141110810;
struct Object_141110810_1;
struct Object_141110810_1
{
    char _unk0x00[0x1];
};
struct Object_141110810
{
    char _unk0x00[0x8];
    Object_141110810_1* p08;                // 0x08
};

// 0x0000000141110810
void* sub_0000000141110810(Object_141110810* pArg1)
{
    --pArg1->p08;
    return pArg1;
}
