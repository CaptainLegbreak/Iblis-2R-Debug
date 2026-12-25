// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9A640;
struct Object_143F9A640
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

// 0x0000000143F9A640
void* sub_0000000143F9A640(Object_143F9A640* pArg1, int* pArg2, void* pArg3, void* pArg4, int* pArg5)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = *pArg5;
    return pArg1;
}
