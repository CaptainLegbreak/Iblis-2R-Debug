// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436D6C30;
struct Object_1436D6C30
{
    char _unk0x00[0x194];
    unsigned char n194;                     // 0x194
};

// 0x00000001436D6C30
bool sub_00000001436D6C30(void* pArg1, Object_1436D6C30* pArg2)
{
    if (pArg2->n194 == 2)
        return false;
    return true;
}
