// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B385E0;
struct Object_142B385E0_1;
struct Object_142B385E0_1
{
    char _unk0x00[0x4];
};
struct Object_142B385E0
{
    int n00;                                // 0x00
    Object_142B385E0_1 t04;                 // 0x04
};

// 0x0000000142B385E0
void* sub_0000000142B385E0(Object_142B385E0* pArg1, int* pArg2, Object_142B385E0_1* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->t04 = *pArg3;
    return pArg1;
}
