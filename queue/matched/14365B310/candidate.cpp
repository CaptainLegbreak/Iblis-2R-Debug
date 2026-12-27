// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365B310;
struct Object_14365B310
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

extern char g_0000000148240F10[];   // 0x0000000148240F10
void* sub_000000014365C5D0(void*, void*, int);   // 0x000000014365C5D0
void* sub_000000014365C610(void*);   // 0x000000014365C610

// 0x000000014365B310
void* sub_000000014365B310(Object_14365B310* pArg1, void* pArg2, void* maxOpen)
{
    pArg1->p00 = g_0000000148240F10;
    pArg1->p08 = maxOpen;
    sub_000000014365C610(&pArg1->n10);
    void* pLocal1 = &pArg1->n20;
    sub_000000014365C5D0(pLocal1, pArg2, 16);
    return pArg1;
}
