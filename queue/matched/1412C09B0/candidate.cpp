// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C09B0;
struct Object_1412C09B0_1;
struct Object_1412C09B0_2;
struct Object_1412C09B0_2
{
    char _unk0x00[0x84];
};
struct Object_1412C09B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    Object_1412C09B0_2 t24;                 // 0x24
};
struct Object_1412C09B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    Object_1412C09B0_2 t24;                 // 0x24
};

void* sub_00000001412B2010(void*, void*);   // 0x00000001412B2010

// 0x00000001412C09B0
void* sub_00000001412C09B0(Object_1412C09B0* pArg1, Object_1412C09B0_1* pArg2)
{
    Object_1412C09B0* pLocal1 = pArg1;
    sub_00000001412B2010(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->n20 = pArg2->n20;
    pArg1->t24 = pArg2->t24;
    return pArg1;
}
