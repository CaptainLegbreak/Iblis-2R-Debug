// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FECF20;
struct Object_142FECF20_1;
struct Object_142FECF20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    float f48;                              // 0x48
};
struct Object_142FECF20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    float f48;                              // 0x48
};

void* sub_0000000142FEC910(void*, void*);   // 0x0000000142FEC910

// 0x0000000142FECF20
void* sub_0000000142FECF20(Object_142FECF20* pArg1, Object_142FECF20_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142FEC910(pLocal1, &pArg2->n10);
    pArg1->f48 = pArg2->f48;
    return pArg1;
}
