// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140592150;
struct Object_140592150
{
    char _unk0x00[0x10];
    Object_140592150* p10;                  // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};

// 0x0000000140592150
void* sub_0000000140592150(Object_140592150* pArg1)
{
    while (pArg1->p10->c19 == 0)
    {
        pArg1 = pArg1->p10;
    }
    return pArg1;
}
