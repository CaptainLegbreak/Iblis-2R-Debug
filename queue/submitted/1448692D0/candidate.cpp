// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448692D0;
struct Object_1448692D0_1;
struct Object_1448692D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_1448692D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000143C992A0(void*, void*);   // 0x0000000143C992A0

// 0x00000001448692D0
void* sub_00000001448692D0(Object_1448692D0* pArg1, Object_1448692D0_1* pArg2)
{
    Object_1448692D0* pLocal1 = pArg1;
    sub_0000000143C992A0(pLocal1, &pArg2->n00);
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal2 = &pArg1->n10;
    sub_0000000140335390(pLocal2, &pArg2->n10);
    return pArg1;
}
