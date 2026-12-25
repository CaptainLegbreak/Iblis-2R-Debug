// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6AA00;
struct Object_140F6AA00
{
    bool* p00;                              // 0x00
    char _unk0x08[0x8];
    bool* p10;                              // 0x10
};

// 0x0000000140F6AA00
bool sub_0000000140F6AA00(Object_140F6AA00* pArg1)
{
    return pArg1->p00 == pArg1->p10 ? false : *pArg1->p00;
}
