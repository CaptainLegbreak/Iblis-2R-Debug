// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB9850;
struct Object_142FB9850
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};

void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0

// 0x0000000142FB9850
void* sub_0000000142FB9850(Object_142FB9850* pArg1, int* pArg2, void* pArg3, int* pArg4)
{
    pArg1->n00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001410631F0(pLocal1, pArg3);
    pArg1->n18 = *pArg4;
    return pArg1;
}
