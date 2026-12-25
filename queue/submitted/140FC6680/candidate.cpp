// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC6680;
struct Object_140FC6680
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    void* p18;                              // 0x18
};

// 0x0000000140FC6680
bool sub_0000000140FC6680(Object_140FC6680* pArg1)
{
    if (pArg1->n14 != 3)
        return false;
    if (pArg1->p18)
        return false;
    return true;
}
