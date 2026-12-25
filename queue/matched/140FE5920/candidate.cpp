// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE5920;
struct Object_140FE5920
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x0000000140FE5920
void* sub_0000000140FE5920(Object_140FE5920* pArg1, int* pArg2, void** pArg3, void** pArg4)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = *pArg3;
    pArg1->p10 = *pArg4;
    return pArg1;
}
