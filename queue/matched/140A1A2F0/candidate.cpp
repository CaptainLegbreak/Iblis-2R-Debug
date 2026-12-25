// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1A2F0;
struct Object_140A1A2F0_1;
struct Object_140A1A2F0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140A1A2F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140A18FD0(void*, void*);   // 0x0000000140A18FD0

// 0x0000000140A1A2F0
void* sub_0000000140A1A2F0(Object_140A1A2F0* pArg1, Object_140A1A2F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140A18FD0(pLocal1, &pArg2->n10);
    return pArg1;
}
