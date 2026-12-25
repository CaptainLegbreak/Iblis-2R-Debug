// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C1690;
struct Object_1412C1690_1;
struct Object_1412C1690_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    float fB8;                              // 0xB8
    unsigned char nBC;                      // 0xBC
};
struct Object_1412C1690
{
    char _unk0x00[0xB8];
    float fB8;                              // 0xB8
    unsigned char nBC;                      // 0xBC
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001412C1690
void* sub_00000001412C1690(Object_1412C1690* pArg1, Object_1412C1690_1* pArg2)
{
    Object_1412C1690* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->fB8 = pArg2->fB8;
    pArg1->nBC = pArg2->nBC;
    return pArg1;
}
