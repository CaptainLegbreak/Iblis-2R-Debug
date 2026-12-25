// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C1000;
struct Object_1412C1000_1;
struct Object_1412C1000_2;
struct Object_1412C1000_1
{
    char _unk0x00[0x50];
};
struct Object_1412C1000_2
{
    Object_1412C1000_1 t00;                 // 0x00
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
};
struct Object_1412C1000
{
    Object_1412C1000_1 t00;                 // 0x00
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
};

void* sub_00000001412ADB60(void*, void*);   // 0x00000001412ADB60

// 0x00000001412C1000
void* sub_00000001412C1000(Object_1412C1000* pArg1, Object_1412C1000_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n50;
    sub_00000001412ADB60(pLocal1, &pArg2->n50);
    pArg1->p70 = pArg2->p70;
    pArg1->n78 = pArg2->n78;
    pArg1->n79 = pArg2->n79;
    return pArg1;
}
