// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482C0D0;
struct Object_14482C0D0_1;
struct Object_14482C0D0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_14482C0D0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014482BE00(void*, void*);   // 0x000000014482BE00

// 0x000000014482C0D0
void* sub_000000014482C0D0(Object_14482C0D0* pArg1, Object_14482C0D0_1* pArg2)
{
    sub_000000014482BE00(pArg1, pArg2);
    void* pLocal1 = &pArg1->n60;
    sub_0000000140335390(pLocal1, &pArg2->n60);
    return pArg1;
}
