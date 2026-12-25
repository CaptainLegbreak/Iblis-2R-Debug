// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140592190;
struct Object_140592190
{
    Object_140592190* p00;                  // 0x00
    char _unk0x08[0x11];
    char c19;                               // 0x19
};

// 0x0000000140592190
void* sub_0000000140592190(Object_140592190* pArg1)
{
    while (pArg1->p00->c19 == 0)
    {
        pArg1 = pArg1->p00;
    }
    return pArg1;
}
