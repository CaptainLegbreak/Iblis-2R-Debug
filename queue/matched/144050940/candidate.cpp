// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050940;
struct Object_144050940
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

// 0x0000000144050940
bool sub_0000000144050940(Object_144050940* pArg1, void* pArg2)
{
    pArg1->p78 = pArg2;
    return true;
}
