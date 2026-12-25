// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C94E70;
struct Object_142C94E70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

// 0x0000000142C94E70
void* sub_0000000142C94E70(Object_142C94E70* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = nArg3;
    return pArg1;
}
