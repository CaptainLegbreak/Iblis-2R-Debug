// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448A74F0;
struct Object_1448A74F0_1;
struct Object_1448A74F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
};
struct Object_1448A74F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001448A74F0
void* sub_00000001448A74F0(Object_1448A74F0* pArg1, Object_1448A74F0_1* pArg2)
{
    Object_1448A74F0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n50;
    sub_0000000140335390(pLocal3, &pArg2->n50);
    pArg1->n78 = pArg2->n78;
    return pArg1;
}
