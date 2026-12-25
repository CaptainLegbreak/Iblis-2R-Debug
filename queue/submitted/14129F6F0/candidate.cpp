// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14129F6F0;
struct Object_14129F6F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0

// 0x000000014129F6F0
void* sub_000000014129F6F0(Object_14129F6F0* pArg1, void** pArg2, void* pArg3, void** pArg4)
{
    pArg1->p00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140675AB0(pLocal1, pArg3);
    pArg1->p18 = *pArg4;
    return pArg1;
}
