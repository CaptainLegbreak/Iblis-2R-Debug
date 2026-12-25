// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143201920;
struct Object_143201920
{
    char _unk0x00[0x38];
    bool* p38;                              // 0x38
    bool* p40;                              // 0x40
};

// 0x0000000143201920
bool sub_0000000143201920(Object_143201920* pArg1)
{
    do
    {
    } while (0);
    bool bLocal1 = false;
    if (pArg1->p38 < pArg1->p40)
    {
        bLocal1 = *pArg1->p38;
        ++pArg1->p38;
    }
    return bLocal1;
}
