// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145794810;
struct Object_145794810
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145794CE0(void*, void*);   // 0x0000000145794CE0

// 0x0000000145794810
void* sub_0000000145794810(Object_145794810* pArg1, void* pArg2)
{
    pArg1->n10 = 1;
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n00);
    sub_0000000145794CE0(pLocal1, pArg2);
    return pArg1;
}
