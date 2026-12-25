// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B3D5E0;
struct Object_142B3D5E0_1;
struct Object_142B3D5E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
};
struct Object_142B3D5E0
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    unsigned char nBC;                      // 0xBC
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000142B3D5E0
void* sub_0000000142B3D5E0(Object_142B3D5E0* pArg1, Object_142B3D5E0_1* pArg2)
{
    Object_142B3D5E0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    pArg1->nBC = pArg2->nBC;
    return pArg1;
}
