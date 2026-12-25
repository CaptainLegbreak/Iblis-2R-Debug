// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC6600;
struct Object_140FC6600
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

// 0x0000000140FC6600
bool sub_0000000140FC6600(Object_140FC6600* pArg1)
{
    if (pArg1->n14 != 2)
        return false;
    if (pArg1->p20)
        return false;
    return true;
}
