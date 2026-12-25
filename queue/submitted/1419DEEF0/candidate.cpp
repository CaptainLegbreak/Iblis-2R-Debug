// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DEEF0;
struct Object_1419DEEF0_1;
struct Object_1419DEEF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_1419DEEF0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    int n54;                                // 0x54
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001419DEEF0
void* sub_00000001419DEEF0(Object_1419DEEF0* pArg1, Object_1419DEEF0_1* pArg2)
{
    Object_1419DEEF0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    pArg1->n54 = pArg2->n54;
    return pArg1;
}
