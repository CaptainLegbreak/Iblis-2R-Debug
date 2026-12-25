// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8D320;
struct Object_142D8D320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D8DDE0(void*, void*);   // 0x0000000142D8DDE0

// 0x0000000142D8D320
void* sub_0000000142D8D320(Object_142D8D320* pArg1, void* pArg2)
{
    pArg1->n68 = 1;
    void* pLocal1 = sub_0000000140335550((void*)104, &pArg1->n00);
    sub_0000000142D8DDE0(pLocal1, pArg2);
    return pArg1;
}
