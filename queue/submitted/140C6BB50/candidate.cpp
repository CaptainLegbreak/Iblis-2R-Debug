// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C6BB50;
struct Object_140C6BB50_1;
struct Object_140C6BB50_1
{
    char _unk0x00[0xA4];
    bool bA4;                               // 0xA4
};
struct Object_140C6BB50
{
    char _unk0x00[0x10];
    Object_140C6BB50_1* p10;                // 0x10
};

// 0x0000000140C6BB50
bool sub_0000000140C6BB50(Object_140C6BB50* pArg1)
{
    if (!pArg1)
        return false;
    return pArg1->p10->bA4;
}
