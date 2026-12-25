// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143961290;
struct Object_143961290_1;
struct Object_143961290_1
{
    char _unk0x00[0xA8];
    bool bA8;                               // 0xA8
};
struct Object_143961290
{
    char _unk0x00[0x8];
    Object_143961290_1* p08;                // 0x08
};

// 0x0000000143961290
bool sub_0000000143961290(Object_143961290* pArg1)
{
    return pArg1->p08->bA8;
}
