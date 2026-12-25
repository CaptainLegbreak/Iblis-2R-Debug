// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141101650;
struct Object_141101650
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
};

// 0x0000000141101650
void* sub_0000000141101650(Object_141101650* pArg1, void** pArg2, float* pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->f08 = *pArg3;
    return pArg1;
}
