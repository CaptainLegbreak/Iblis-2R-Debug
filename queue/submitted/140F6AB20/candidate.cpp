// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6AB20;
struct Object_140F6AB20
{
    bool* p00;                              // 0x00
    char _unk0x08[0x8];
    bool* p10;                              // 0x10
};

// 0x0000000140F6AB20
bool sub_0000000140F6AB20(Object_140F6AB20* pArg1)
{
    bool bLocal1;
    if (pArg1->p00 == pArg1->p10)
        bLocal1 = false;
    else
    {
        bLocal1 = *pArg1->p00;
        ++pArg1->p00;
    }
    return bLocal1;
}
