// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB0100;
struct Object_140FB0100
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x517];
    unsigned char n518;                     // 0x518
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140FB03C0(void*, void*);   // 0x0000000140FB03C0

// 0x0000000140FB0100
void* sub_0000000140FB0100(Object_140FB0100* pArg1, void* pArg2)
{
    pArg1->n518 = 1;
    void* pLocal1 = sub_0000000140335550((void*)0x518, &pArg1->n00);
    sub_0000000140FB03C0(pLocal1, pArg2);
    return pArg1;
}
