// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA84E0;
struct Object_140DA84E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x0000000140DA84E0
void* sub_0000000140DA84E0(Object_140DA84E0* pArg1, int* pArg2, void* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}
