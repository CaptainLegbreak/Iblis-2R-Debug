// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8D2B0;
struct Object_142D8D2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D8AA90(void*);   // 0x0000000142D8AA90
void* sub_0000000142D8DD50(void*, void*);   // 0x0000000142D8DD50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D8D2B0
void* sub_0000000142D8D2B0(Object_142D8D2B0* pArg1, void* pArg2)
{
    pArg1->n68 = 1;
    void* pLocal1 = sub_0000000140335550((void*)104, &pArg1->n00);
    void* pLocal2 = sub_0000000142D8AA90(pArg2);
    sub_0000000142D8DD50(pLocal1, pLocal2);
    return pArg1;
}
