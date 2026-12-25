// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F43A30;
struct Object_142F43A30_1;
struct Object_142F43A30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
struct Object_142F43A30
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000142F43A30
void* sub_0000000142F43A30(Object_142F43A30* pArg1, Object_142F43A30_1* pArg2)
{
    Object_142F43A30* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->f30 = pArg2->f30;
    return pArg1;
}
