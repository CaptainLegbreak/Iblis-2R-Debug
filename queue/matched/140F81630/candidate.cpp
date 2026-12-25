// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F81630;
struct Object_140F81630_1;
struct Object_140F81630_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};
struct Object_140F81630
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};

void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0

// 0x0000000140F81630
void* sub_0000000140F81630(Object_140F81630* pArg1, Object_140F81630_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140F7FEB0(pLocal1, &pArg2->n08);
    pArg1->p60 = pArg2->p60;
    pArg1->n68 = pArg2->n68;
    pArg1->p70 = pArg2->p70;
    return pArg1;
}
