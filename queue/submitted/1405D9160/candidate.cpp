// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D9160;
struct Object_1405D9160_1;
struct Object_1405D9160_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};
struct Object_1405D9160
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20

// 0x00000001405D9160
void* sub_00000001405D9160(Object_1405D9160* pArg1, Object_1405D9160_1* pArg2)
{
    Object_1405D9160* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n50;
    sub_00000001405D8E20(pLocal3, &pArg2->n50);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
